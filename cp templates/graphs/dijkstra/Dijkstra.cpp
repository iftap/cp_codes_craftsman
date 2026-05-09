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
vector<pair<int,int>>g[N];

void dijkstra(int source){
    vector<int>vis(N,0),dist(N,1e9+10);
    set<pair<int,int>>st;
    st.insert({0,source});
    dist[source]=0;

    while(st.sz>0){
        auto node = *st.begin();
        int v = node.ss;
        int dis = node.ff;
        st.erase(st.begin());
        if(vis[v])continue;
        vis[v]++;
        for(auto child:g[v]){
            int child_v= child.ff;
            int wt = child.ss;
            if(dist[v]+wt<dist[child_v]){
                dist[child_v]=dist[v]+wt;
                st.insert({dist[child_v],child_v});
            }
        }
    }
}




void siuu(){
    ll n ; cin >> n ;

    fl(0,n-1){
        ll x, y ; cin >> x >> y;
        g[x].pb(y);
        g[y].pb(x);
    }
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

