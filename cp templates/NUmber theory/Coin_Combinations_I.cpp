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

ll M= 1e9+7;

void siuu(){
    cin >> n>>sts ;
    ansi =0;
    vll v(n,0),dp(sts+1,0);
    //dp.resize(sts+1,LLONG_MAX);
    fl(0,n)cin >> v[i];


    
    dp[0]=1;
    fl(1,sts+1){
        flj(0,n){
            if(v[j]<=i)dp[i]= (dp[i]+dp[i-v[j]])%M;
        }
    }
    ll ansr= dp[sts];
    //if(ansr)ansr=-1;
    cout << ansr%M << endl;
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