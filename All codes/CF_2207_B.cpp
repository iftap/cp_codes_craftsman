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
/// @brief /////////////////////////////////////
void siuu(){
    ll n , m,l ; cin>> n >> m >> l ;
    vll v(n);fl(0,n)cin>>v[i];
    if(m==1){
        cout <<(l-v[n-1])<< endl;return;
    }
    ll sm =0,a=0,maxi =0;
    fl(0,n){
        ll smold=sm;
        sm+= (v[i]-a);
        maxi=max(maxi,sm);
        ll ss=0;
        ll vag;
        vag= min(m,n-i+1);
        
        if(sm%vag)ss--;
        // if(smold>(sm/vag )&&vag==2){
        //     sm-=smold; a=v[i];continue;
        // }
        sm-= sm/vag;
        sm+=ss;
        a=v[i];
    }
    cout << sm+(l-a)<< endl;


}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    //seive(); 

    int q=1;
    cin >> q;

    while (q--) {
        siuu();
    }
}