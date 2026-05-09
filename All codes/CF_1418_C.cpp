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
vll v,dp;
ll n ; 
//00 01 10 11
ll good(ll x){
    if(x>=n)return 0;
    if(dp[x]!=LLONG_MAX)return dp[x];
    ll ansi ;
    if(v[x]==1&&v[x+1]==1) {ansi= 1+min(good(x+3),good(x+2));}
    else if(v[x]==0 && v[x+1]==0){
        ansi= min(good(x+3),good(x+2));
    }
    else if(v[x]==0){
        ansi= good(x+2);
    }
    else{//10 
        ansi = 1+min(good(x+3),good(x+4));
       // ansi = min(ansi,1+good(x+2));
    } 
    dp[x]= ansi;
    return  dp[x];
}
void siuu(){
  cin >> n ;
  v.assign(n+1,0);
  dp.assign(n+1,LLONG_MAX);
  fl(0,n)cin >> v[i];
    cout << good(0)<< endl;
} 
 
int main() { 
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    //seive();
    int t=1;  
    
    cin >> t; 
    while (t--) { 
        siuu(); 
    } 
 
    return 0; 
}

