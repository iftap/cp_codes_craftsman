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
const int N=2*1e5+10;
vector<int> g[N];
int par[N];
vector<int> depth(N,0);

void dfs(int v , int par=-1){
    for(int child:g[v]){
        if(child==par)continue;
        depth[child]=depth[v]+1;
        dfs(child,v);

    }
}


void siuu(){
    ll n ;cin >> n  ;
    fl(0,n-1){
        int x, y; cin >> x >> y;
        g[x].pb(y);
        g[y].pb(x);
    }
    dfs(1);
    ll mx_depth=-1;
    ll mx_d_node;
    fl(1,n+1){
        if(mx_depth<depth[i]){
            mx_depth= depth[i];
            mx_d_node= i;
        }
        depth[i]=0;
    }
    dfs(mx_d_node);
    
    mx_depth=-1;
    vector<int>depth2 =depth;
    for(int i=1;i<=n;i++){
       if(mx_depth<depth[i]){
            mx_depth= depth[i];
            mx_d_node= i;
        }
        depth[i]=0;
    }
    dfs(mx_d_node);
    fl(1,n+1){
        cout << max(depth[i],depth2[i])<<' ';
    }
    cout <<endl;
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

