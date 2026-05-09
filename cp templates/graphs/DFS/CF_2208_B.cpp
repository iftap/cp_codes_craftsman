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
    ll n , k , p , m ;cin >> n >> k >> p >> m;
    vll v(n);
    fl(0,n)cin >> v[i];
    if(k==n){
        cout << m/v[p-1]<< endl;return;
    }
    ll ansi =0;
    if(p<=k){
        if(m>=v[p-1]){
            ansi++;
            m-=v[p-1];
        }
    }

    //  ****1****
    else{
        vll ss;
        fl(0,min(p-1,n))ss.pb(v[i]);
        sort(all(ss));
        ll cry=0;
        fl(0,p-k)cry+=ss[i];
        m-=cry;
        if(m>=v[p-1]){
            ansi++;
            m-=v[p-1];
        }
    }
    ll special = v[p-1];
    vll gg;
    fl(0,n){{
        if(i==(p-1))continue;
        gg.pb(v[i]);
    }}
    sort(all(gg));
    ll carry=0;
    fl(0,n-k)carry+=gg[i];
    while(m>=0){
        m-= carry;
        if(m>=special)ansi++;
        m-= special;
    }
    cout << ansi << endl;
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

