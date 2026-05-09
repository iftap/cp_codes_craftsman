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
    ll n ; cin >>n ;
    string s ; cin >> s ;
    if(s.sz<n){
        cn;return;
    }
    vector<vector<char>>gg;
    ll curr=0;
    cy;
    map<char,ll>mp;
    ll st=0;
    fl(0,n){
        while(mp[s[i]]){
            gg[i-1].pb(s[curr]);
            curr++;
            if(curr>=s.sz)break;
        }
        if(curr>=s.sz)break;
        mp[s[curr]]++;
        gg[i].pb(s[curr]);
        curr++;
        
    }

    if(gg.sz<n){
        cn;return;
    }
    cy;
    fl(0,n)co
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

