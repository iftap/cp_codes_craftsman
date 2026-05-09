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
const int N=510,INF=1e9+10;

class top_sort{
    
public:
    vector<int>toposort(int v,vector<vector<int>>adj){
        vector<int> indegree(v,0);
        //stack<int>st;
        fl(1,v){
            for(auto it:adj[i])indegree[it]++;
        }
        queue<int>q;
        fl(1,v){
            if(indegree[i]==0)q.push(i);
        }
        vector<int>topo;
        while(!q.empty()){
            int node = q.front();
            topo.pb(node);
            q.pop();
            for(auto it:adj[node]){
                indegree[it]--;
                if(indegree[it]==0)q.push(it);
            }
        }

        return topo;
    }
};
void siuu(){
    int n ; cin >> n ; 
    vector<vector<int>>v(n+1);
    top_sort tt;
    fl(0,n-1){
        int a , b,x,y;cin >>a>>b>>x>>y;
        if(x<y){
            v[a].pb(b);
        }
        else v[b].pb(a);
    }
    vector<int>ansi=tt.toposort(n+1,v);
    vll ansr(n+1,0);
    fl(0,n){
        ansr[ansi[i]]=i+1;
    }
    fl(1,n+1)cout << ansr[i] <<' ';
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

