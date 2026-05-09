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
  ll n, k ; cin >> n >> k ;
  string s ; cin >> s ;
  map<char,ll> mp;
    ll ansi=0;
  fl(0,(k)/2){
    //ll temp = i;
    mp.clear();
    for(ll j = i;j<n;j+=k)mp[s[j]]++;
    for(ll j = k-i-1;j<n;j+=k)mp[s[j]]++;
    ll maxi=1;
    for(auto x: mp)maxi= max(maxi,x.ss);
    ansi+= (2*(n/k))-maxi;
  }
  if(k%2){
    mp.clear();
    for(ll j = (k+1)/2-1;j<n;j+=k)mp[s[j]]++;
    ll maxi=1;
    for(auto x: mp)maxi= max(maxi,x.ss);
    ansi+= ((n/k))-maxi;
  }
  cout << ansi << endl;
  // 11111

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

