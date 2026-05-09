#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<int>vis(n+1,0),dist(n+1,1e9+10);
        vector<vector<pair<int,int>>> g(n+1);
        for(auto x:times){
            g[x[0]].push_back({x[1],x[2]});
        }
        set<pair<int,int>>st;
        st.insert({0,k});
        dist[k]=0;
        while(st.size()>0){
            auto node = *st.begin();
            int v= node.second;
            int dis = node.first;
            st.erase(st.begin());
            if(vis[v])continue;
            vis[v]++;
            for(auto child:g[v]){
                int chv= child.first;
                int wt= child.second;
                if(dist[chv]>dist[v]+wt){
                    dist[chv]= dist[v]+wt;
                    st.insert({dist[v]+wt,chv});
                }
            }
        }
        int ansi =1;
        for(int i = 1;i<=n;i++)ansi = max(ansi, dist[i]);
        if(ansi==1e9+10)return -1;
        return ansi ;

    }
};