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
  ll n ; cin >> n ;
  vll ind(n+1);
  vll wt(n+1);
  fl(1,n+1)cin >> wt[i];
  fl(0,n-1){
    ll a , b ; cin >> a >> b;
    ind[a]++;
    ind[b]++;
  }
  vector<pair<ll,ll> >vp;
  ll ansi =0;
  fl(1,n+1){
    ansi+= wt[i];
    if(ind[i]>1){
        vp.pb({wt[i],ind[i]-1});
    }
  }
  sort(rall(vp));
  cout << ansi << ' ';
  ll dd=0;
  while(dd<vp.sz){
    while(vp[dd].ss>0){
        ansi+= vp[dd].ff;
        cout << ansi <<' ';
        vp[dd].ss--;
    }
    dd++;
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

