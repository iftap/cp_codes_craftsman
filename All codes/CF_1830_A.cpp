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
vector<int> dp,idx,par;int n;
void gg(int v){
    int p= par[v];
    if(dp[p]!=-1){
        if(idx[v]>idx[p])dp[v]=dp[p];
        else dp[v]=dp[p]+1;
        return;
    }
    gg(p);
    
        if(idx[v]>idx[p])dp[v]=dp[p];
        else dp[v]=dp[p]+1;
        
}
void ottarmarebap(){
    cin >> n ;
    dp.assign(n+1,-1);
    idx.assign(n+1,0);
    par.assign(n+1,0);
    fl(0,n-1){
        int u , v ; cin >> u >> v;
        par[v]=u;
        idx[v]=i;
    }
    int ansi =1;
    dp[1]=1,idx[1]=-1;
    dp[0]=1,idx[0]=-1;
    fl(2,n+1){
        if(dp[i]==-1){
            gg(i);
        }
        ansi = max(ansi,dp[i]);
    }
    
    
    cout << ansi<< endl;
    
} 
 
int main() { 
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    //seive();
    ll t=1;  
    cin >> t; 
    while (t--) { 
        ottarmarebap(); 
    } 
 
    return 0; 
}