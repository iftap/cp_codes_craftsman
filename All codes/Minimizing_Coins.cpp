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
ll n ,sts,ansi;
vll v;

ll M= 1e9+7;
vll dp;
ll gg(ll x ){
    if(x<0)return M;
    if(x==0)return 0;
    if(dp[x]!=-1)return dp[x];
    ll ss =M;
    fl(0,n){
        //cout << ss <<' '<< x << endl;
        ll res = gg(x-v[i]);
        if(res!=M)ss= min(res+1,ss);
        //cout << ss <<' '<< x <<' '<<v[i] << endl;
    }
    dp[x]=ss;
    return ss;
}
void siuu(){
    cin >> n>>sts ;
    ansi =0;
    v.resize(n+1,0);
    //dp.resize(sts+1,LLONG_MAX);
    fl(0,n)cin >> v[i];

    dp.resize(sts+1,-1);
    ll ansr= gg(sts);
    if(ansr>=M)ansr=-1;
    cout << ansr << endl;
} 
 
int main() { 
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    //seive();
    ll t=1;  
    
   // cin >> t; 
    while (t--) { 
        siuu(); 
    } 
 
    return 0; 
}