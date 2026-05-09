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
vector<int> g[N];
int par[N];
void dfs(int v , int p=-1){
    par[v]=p;
    for(int child:g[v]){
        if(child==par[v])continue;
        dfs(child,v);

    }
}

vector<int>path(int v){
    vector<int> ans;
    while(v!=-1){
        ans.pb(v);
        v= par[v];
    }
    reverse(all(ans));
    return ans;
}
void siuu(){
    ll n,m ; cin >> n>>m ;
    vll v(n);
    ll sm=0;
    ll ansi =0;
    fl(0,n){
        cin >> v[i];
        

    }
    sort(rall(v));
    fl(0,n){
        if(v[i]>m){
            v[i]-=m;
            i--;ansi++;continue;
        }
        while(sm+v[i]<=m && i<n){
            sm+=v[i];
            i++;
            if(i>=n)break;
        }
        ansi++;
    }
    cout << ansi << endl;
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

