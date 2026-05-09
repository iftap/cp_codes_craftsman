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
//minimal spanning tree
//sort as weight assending ,, then dsu
class dsu{
    vector<int> rank , parent,size;
public:
    dsu(int n){
        rank.resize(n+1,0);
        parent.resize(n+1,0);
        size.resize(n+1,1);
        fl(0,n+1)parent[i]= i ;
    }

    int find_u_par(int node){
        if(node==parent[node])return node;
        return parent[node]= find_u_par(parent[node]);
    }

    void unionByRank(int u , int v){
        int upu = find_u_par(u);
        int upv= find_u_par(v);
        if(upu==upv)return;
        if(rank[upv]>rank[upu]){
            parent[upu]=parent[upv];
        }
        else if(rank[upv]<rank[upu])parent[upv]=parent[upu];
        else{
            parent[upv]=parent[upu];
            parent[upv]++;
        }
    }


    void unionBySize(int u , int v){
        int upu = find_u_par(u);
        int upv= find_u_par(v);
        if(upu==upv)return;
        if(size[upv]>size[upu]){
            parent[upu]=parent[upv];
            size[upv]+=size[upu];
        }
        else{
            parent[upv]=parent[upu];
            size[upu]+=size[upv];
        }
    }
};
void siuu(){
    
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

  