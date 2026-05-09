#include <bits/stdc++.h> 
#include <bitset>
using namespace std; 
#define all(v) v.begin(), v.end() 
#define rall(v) v.rbegin(), v.rend() 
#define cy cout << "YES\n" 
#define cn cout << "NO\n" 
#define fl(s,e) for(int i=s;i<e;i++) 
#define flj(s,e) for(int j=s;j<e;j++) 
#define vll vector<ll> 
#include<numeric> 
#define sz size()
typedef long long       ll;
typedef long double     ld;
typedef vector<int>     vi;
typedef vector<vi>      vvi;
typedef vector<vll>     vvll;
typedef vector<bool>    vb;
typedef vector<vb>      vvb;
typedef pair<int, int>  pi;
typedef vector<pi>      vpi;
typedef pair<ll, ll>    pll;
typedef vector<pll>     vpll;
#define pb              push_back
#define ff              first
#define ss              second
#define flr(i, a, b)    for(ll i = (a); i >= (b); i--)
#define lcm(a, b)       ((a / __gcd(a, b)) * b)
const int N=1e5+10;

//vector<pair<int, int>> vis,level;
pair<int,int>player;
int  n , m ;
vector<pair<int,int>> mm,tr={{-1,0},{1,0},{0,1},{0,-1}}; 
vector<vector<int>>v,lev2,level,vis;
void bfs(){
    queue<pair<int,int>>q;
    for(auto pr:mm){
        q.push({pr.ff,pr.ss});
        level[pr.ff][pr.ss]=0;
    }
   
    while(!q.empty()){
        pair<int,int> cur= q.front();
        q.pop();
        for(auto t:tr){
            ll x = cur.ff+t.ff,y= cur.ss+t.ss;
            if(x<0||y<0|| y>=m ||x>=n)continue;
            if(v[x][y]==-1)continue;
            if(level[x][y]>level[cur.ff][cur.ss]+1){
                level[x][y]=level[cur.ff][cur.ss]+1;
                q.push({x,y});
            }
        }
    }
}
ll ansi=-1;
void bfs2(){
    queue<pair<int,int>>q;
    q.push({player.ff,player.ss});
   vis[player.ff][player.ss]=1;
   lev2[player.ff][player.ss]= 0;
    while(!q.empty()){
        pair<int,int> cur= q.front();
        vis[cur.ff][cur.ss]=1;
        
        q.pop();
        for(auto t:tr){
            ll x = cur.ff+t.ff,y= cur.ss+t.ss;
            if(x<0||y<0|| y>=m ||x>=n)continue;
            if(v[x][y]==-1 || v[x][y]==2)continue;
            if(!vis[x][y] && level[x][y]> lev2[cur.ff][cur.ss]+1){
                //cout << x << ' '<< y << endl;
                lev2[x][y]=lev2[cur.ff][cur.ss]+1;
                //cout << x << ' '<< y << ' ' << lev2[x][y]<<endl;
                q.push({x,y});
                if((x-1<0)||(y-1<0)||(x+1==n)||(y+1==m)){
                    ansi = lev2[x][y];
                    player = {x,y};
                    return;
                }
            }
        }
    }
}


void siuu(){
    cin >> n >> m ;
    v.resize(n+1,vector<int>(m+1,-1));
    lev2.resize(n,vector<int>(m,INT_MAX));
    level.resize(n,vector<int>(m,INT_MAX));
    vis.resize(n+1,vector<int>(m+1,0));
    fl(0,n){
        flj(0,m){
            char x; cin >> x;
            if(x=='M')v[i][j]= 2,mm.pb({i,j});
            if(x=='.')v[i][j]=0;
            if(x=='A')v[i][j]= 1,player = {i,j};
        }
    }
    ll a= player.ff,b= player.ss;
    if((a-1<0)||(b-1<0)||(a+1==n)||(b+1==m)){
        cy;cout << 0 << endl;return;
    }
    bfs();
    bfs2();
    // fl(0,n){
    //     flj(0,m)cout << level[i][j]<<' ';
    //     cout << endl;
    // }
    //  fl(0,n){
    //     flj(0,m)cout << lev2[i][j]<<' ';
    //     cout << endl;
    // }
    if(ansi==-1){{
        cn;return;
    }}
    cy;
    cout << ansi <<endl;
    vector<char> gg;
    while(ansi>=0){
        ansi--;
        for(auto t:tr){
            
            ll x = player.ff+t.ff ,y= player.ss+t.ss;
            if(x<0||y<0|| y>=m ||x>=n)continue;
           // cout << x << ' '<<  y << endl;
            if(lev2[x][y]==ansi){{
                if(t.ff==0){
                    if(t.ss==-1){
                        gg.pb('R');
                        player={x,y};
                        break;
                    }
                    else{
                        gg.pb('L');player={x,y};
                        break;
                    }
                }
                else{
                    if(t.ff==-1){
                        gg.pb('D');player={x,y};
                        break;
                    }
                    else{
                        gg.pb('U');player={x,y};
                        break;
                    }
                }
            }}
        }
    }
    reverse(all(gg));
    fl(0,gg.sz){
        cout << gg[i];
    }
    cout << endl;
} 
 






int main() { 
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    //seive();
    int t=1;  
    
    //cin >> t; 
    while (t--) { 
        siuu(); 
    } 
 
    return 0; 
}

