#include <bits/stdc++.h> 
#include <bitset>
using namespace std; 
class Solution {
public:
    vector<int>toposort(int v, vector<vector<int>> &adj){
        vector<int> indegree(v,0);
        stack<int>st;
        for(int i =0;i<v;i++){
            for(auto it:adj[i])indegree[it]++;
        }
        queue<int>q;
        for(int i =0;i<v;i++){
            if(indegree[i]==0)q.push(i);
        }
        vector<int>topo;
        while(!q.empty()){
            int node = q.front();
            topo.push_back(node);
            q.pop();
            for(auto it:adj[node]){
                indegree[it]--;
                if(indegree[it]==0)q.push(it);
            }
        }
        vector<int>vv;
        if(topo.size()<v)return vv;
        return topo;
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        for(int i =0 ; i<prerequisites.size();i++){
            adj[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }
        return toposort(numCourses,adj);
    }
    
};