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
  ll n , x , p1 , p2;
  cin >> n >> x >> p1 >> p2;
  vll v(n);
  fl(0,n)cin >> v[i];
//   if(p1<=p2){
//     cout << n*p1<< endl; return;
//   }
sort(all(v));
  ll pr=0;
  ll l =0, r= n-1;
  map<ll,ll>mp;
  while(l<r){
    if(v[l]+v[r]<=x){
        pr++;
        l++;
        r--;
       // mp[l]=mp[r]=1;
    }
    else{
        r--;
    }
    
    
  } 
  ll ansi = (n-(2*pr))*p1;
  ansi += (pr*2*p2);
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

