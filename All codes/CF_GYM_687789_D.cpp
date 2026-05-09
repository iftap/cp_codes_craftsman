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
  ll n , x , r ; cin >> n >> x >> r;
  vll v(n);
  fl(0,n)cin >> v[i];

  vector<pair<ll,ll>> vp,sec;
  vll vmm;
  fl(0,n){
    // if(v[i]>=r){
    //     vp.pb({0,i+1});
    //     //a.pb(i+1);
    //     continue;
    // }
    
    ll gg = r-v[i];
    ll gm = gg/x;
    if(gg%x==0){vmm.pb(i+1);continue;}

    sec.pb({x-gg%x,i+1});


    
    
  }
  sort(all(vmm));
  //reverse(all(vp));
  fl(0,vmm.sz){
    cout << vmm[i]<<' ';
  }
  
  if(sec.sz>0){
    sort(all(sec));
    fl(0,sec.sz){
    cout << sec[i].ss<<' ';
    }
  }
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

