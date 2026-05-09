#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> g(n+1);
    for(int i=0;i<m;i++){
        int u,v;
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }

    vector<int> dist(n+1, 1e9);
    queue<int> q;

    int k; // number of sources
    cin >> k;

    for(int i=0;i<k;i++){
        int s;
        cin >> s;
        dist[s] = 0;
        q.push(s);
    }

    while(!q.empty()){
        int u = q.front();
        q.pop();

        for(auto v: g[u]){
            if(dist[v] > dist[u] + 1){
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }

    for(int i=1;i<=n;i++)
        cout << dist[i] << " ";
}