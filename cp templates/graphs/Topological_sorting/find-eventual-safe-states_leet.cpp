#include <bits/stdc++.h> 
#include <bitset>
using namespace std; 



class Solution {
public:

    vector<int>toposort(int v, vector<vector<int>> &adj){
        vector<int> indegree(v,0);
       
        vector<vector<int>> nw(v);
        for(int i =0;i<v;i++){
            indegree[i]=adj[i].size();
            for(auto x: adj[i]) nw[x].push_back(i);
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
            for(auto it:nw[node]){
                indegree[it]--;
                if(indegree[it]==0)q.push(it);
            }
        }
        sort(topo.begin(),topo.end());
        return topo;
    }
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        return toposort(graph.size(),graph);
    }
};