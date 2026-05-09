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

ll M=1e9+7;
void siuu(){
  ll n ,k; cin >> n>>k ;
  map<int,int> mp;
  set<int> st;
  vector<vector<int>> v(n+1);
  //vll w(n+1,0);
    map<pair<int,int>,int> wig;



  fl(0,n){
    int a , b , c; cin >>a >> b >>  c;
    v[a].pb(b);
    v[b].pb(a);
    wig[{a,b}]=wig[{b,a}]=c;
  }
  vll vis(n+1,0);
  int ansi = INT_MAX;
  for(auto x:v[k]){
    st.insert(wig[{x,k}]);
    ansi = min(ansi,wig[{x,k}]+1);
  }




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

