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
const int N=510,INF=1e9+10;
map<int,bool>mp;

void siuu(){
    int n , m ; cin >> n >> m ;
    vector<vector<int>> v(n+1);
    vll ind(n+1,0),out(n+1,0);
    fl(0,m){
        ll a ,  b ; cin >>a >> b;
        v[a].pb(b);
        ind[b]++;
    }
    queue<int> q;
    vll topo;
    fl(1,n+1)if(ind[i]==0)q.push(i);
    while(!q.empty()){
        if(q.sz!=1){cn;return;}
            
            int node = q.front();
            topo.pb(node);
            q.pop();
            for(auto it:v[node]){
                ind[it]--;
                if(ind[it]==0)q.push(it);
            
        }
    }
    cy;
    vll ansi(n+1);
    fl(0,n){
        ansi[topo[i]]=i+1;
    }
    fl(1,n+1)cout << ansi[i]<<' ';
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

