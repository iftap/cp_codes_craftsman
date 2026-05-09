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
ll cnt;
vector<vector<ll>>vcc;
vll vis;
void dfs(ll ver){
    if(vis[ver])return;
    vis[ver]=1;
    //cnt++;
    for(auto x: vcc[ver]){
        dfs(x);
    }
}
void siuu(){
    ll n; cin >> n ;
    vis.assign(n+1,0);
    vcc.clear();
    vcc.resize(n+1);
    
    vll v(n);fl(0,n){
        cin >> v[i];
    }
    ll mini = v[0];
    fl(1,n){
        if(mini<v[i]){
            vcc[mini].pb(v[i]);
            vcc[v[i]].pb(mini);continue;
        }
        mini = v[i];
    }
    ll maxi = v[n-1];
    for(ll i=n-1;i>=0;i--){
        if(maxi>v[i]){
            vcc[maxi].pb(v[i]);
            vcc[v[i]].pb(maxi);continue;
        }
        maxi = v[i];
    }
    dfs(1);
    fl(1,n+1){
        if(vis[i]==0){
            cn;return;
        }
    }
    cy;
    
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
