#include <bits/stdc++.h> 
#include <bitset>
using namespace std; 
#define all(v) v.begin(), v.end() 
#define rall(v) v.rbegin(), v.rend() 
#define cy cout << "Yes\n" 
#define cn cout << "No\n" 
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
    int n , m ; cin >> n ;
    fl(0,n)cin >> m ;
    if(n<3){
        fl(0,n)cout << n << ' ';
        cout << endl;return;
    }
    fl(0,n)cout << 2 << ' ';
    cout << endl;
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

