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
//msb 63 - __builtin_clzll(n)
vector<vector<ll>> v;
vll dp;
ll ansi =0;
ll n , m ; 
vll vis;
ll dfs(ll ver){
    //if(vis[ver])return 0;
    if(dp[ver]!=-1)return dp[ver];
    ll temp =0;
    //vis[ver]=1;
    for(auto x:v[ver]){
        if(dp[x]!=-1){
            temp= max(temp,dp[x]);
            continue;
        }
        temp= max(dfs(x),temp);
    }
    dp[ver]=temp+1;
    return dp[ver];
}
void siuu(){
    cin>> n >> m;
    v.clear();
    v.resize(n+1);
    dp.resize(n+1,-1);
    vis.resize(n+1,0);
    while(m--){
        ll a , b; cin>>a >> b;
        v[a].pb(b);
        //v[b].pb(a);
    }
    fl(1,n+1){
        if(dp[i]==-1)ansi = max(ansi,dfs(i));
        else ansi = max(ansi,dp[i]);
    }
    cout << ansi-1 << endl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    //seive(); 

    int q=1;
    //cin >> q;

    while (q--) {
        siuu();
    }
}