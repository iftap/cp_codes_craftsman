#include <bits/stdc++.h> 
using namespace std; 

class Solution {
    vector<int> parent, size;

    int find_u_par(int node){
        if(node == parent[node]) return node;
        return parent[node] = find_u_par(parent[node]);
    }

    void unionBySize(int u, int v){
        int pu = find_u_par(u);
        int pv = find_u_par(v);

        if(pu == pv) return;

        if(size[pu] < size[pv]){
            parent[pu] = pv;
            size[pv] += size[pu];
        } else {
            parent[pv] = pu;
            size[pu] += size[pv];
        }
    }

public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n = accounts.size();

        parent.resize(n);
        size.resize(n, 1);
        for(int i = 0; i < n; i++) parent[i] = i;

        unordered_map<string, int> mp;

        // Step 1: Union accounts by emails
        for(int i = 0; i < n; i++){
            for(int j = 1; j < accounts[i].size(); j++){
                string mail = accounts[i][j];

                if(mp.find(mail) == mp.end()){
                    mp[mail] = i;
                } else {
                    unionBySize(i, mp[mail]);
                }
            }
        }

        // Step 2: Group emails by parent
        vector<vector<string>> merged(n);

        for(auto &it : mp){
            string mail = it.first;
            int idx = it.second;

            int parent_idx = find_u_par(idx);
            merged[parent_idx].push_back(mail);
        }

        // Step 3: Build answer
        vector<vector<string>> ans;

        for(int i = 0; i < n; i++){
            if(merged[i].empty()) continue;

            sort(merged[i].begin(), merged[i].end());

            vector<string> temp;
            temp.push_back(accounts[i][0]); // name
            for(auto &mail : merged[i]){
                temp.push_back(mail);
            }

            ans.push_back(temp);
        }

        return ans;
    }
};