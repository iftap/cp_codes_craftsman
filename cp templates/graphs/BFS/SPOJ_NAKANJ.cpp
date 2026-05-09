#include <bits/stdc++.h>
using namespace std;

#define fl(s,e) for(int i=s;i<e;i++)
typedef long long ll;

vector<vector<int>> vis, level;

vector<pair<int,int>> moves = {
    {1,2},{1,-2},{2,1},{2,-1},
    {-2,1},{-2,-1},{-1,2},{-1,-2}
};

pair<int,int> dest;

void bfs(int a,int b){
    queue<pair<int,int>> q;
    q.push({a,b});
    vis[a][b] = 1;

    while(!q.empty()){
        auto cur = q.front();
        q.pop();

        if(cur == dest){
            cout << level[cur.first][cur.second] << "\n";
            return;
        }

        for(int i=0;i<8;i++){
            int x = cur.first + moves[i].first;
            int y = cur.second + moves[i].second;

            if(x>=0 && x<8 && y>=0 && y<8 && !vis[x][y]){
                vis[x][y] = 1;
                level[x][y] = level[cur.first][cur.second] + 1;
                q.push({x,y});
            }
        }
    }
}

void solve(){
    int n; 
    cin >> n;

    while(n--){
        vis.assign(8, vector<int>(8,0));
        level.assign(8, vector<int>(8,0));

        string s1,s2;
        cin >> s1 >> s2;

        int sx = s1[0] - 'a';
        int sy = s1[1] - '1';

        int dx = s2[0] - 'a';
        int dy = s2[1] - '1';

        dest = {dx,dy};

        bfs(sx,sy);
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}