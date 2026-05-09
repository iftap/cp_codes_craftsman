#include <bits/stdc++.h> 
using namespace std; 

//https://leetcode.com/problems/number-of-provinces


class Solution {
    vector<int>  parent,size;
    int find_u_par(int node){
        if(node==parent[node])return node;
        return parent[node]= find_u_par(parent[node]);
    }
    void unionBySize(int u , int v){
        int upu = find_u_par(u);
        int upv= find_u_par(v);
        if(upu==upv)return;
        if(size[upv]>size[upu]){
            parent[upu]=parent[upv];
            size[upv]+=size[upu];
        }
        else{
            parent[upv]=parent[upu];
            size[upu]+=size[upv];
        }
    }
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        parent.resize(n);size.resize(n,1);
        for(int i =0;i<n; i++)parent[i]=i;
        for(int i =0;i<n; i++){
            for(int j =0;j<n;j++){
                if(isConnected[i][j]==1)unionBySize(i,j);
            }
        }
        int cnt=0;
        for(int i =0;i<n; i++){
            if(find_u_par(i)==i)cnt++;
        }
        return cnt;

    }
};

  