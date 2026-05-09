#include <bits/stdc++.h> 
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
ll n ,k; 
vll dp,val,parent,vis;
vector<vector<ll>>v;
 
void dfs(int ver,ll par){
    if(vis[ver])return;
    vis[ver]++;parent[ver]=par;
    if(par==0) dp[ver]=val[ver];
    else if(par==1)dp[ver]=val[ver];
    else dp[ver]= max(val[ver],val[ver]-val[par]+dp[parent[par]]);
    
    for(auto x:v[ver]){
        if(x==par)continue;
        dfs(x,ver);
    }
}


 
void siuu(){
    cin >> n ;
    val.assign(n+1,0);
    fl(1,n+1)cin >>val[i];
    v.clear();
    v.resize(n+1);
    dp.assign(n+1,-1);
    parent.assign(n+1,0);
    vis.assign(n+1,0);
    fl(0,n-1){
        ll a, b; cin >>a >> b;
        v[a].pb(b);
        v[b].pb(a);
    }
    dfs(1,0);
    fl(1,n+1)cout << dp[i]<<' ';
    cout << endl;
}
 
int main() { 
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    
    ll t=1;  
    cin >> t; 
    while (t--) { 
        siuu(); 
    } 
 
    return 0; 
}
