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
   vll v(n),tar(n),pres;
   fl(0,n){
    cin >> v[i];
   }
   fl(0,n){
    cin >> tar[i];
   }
   pres=v;
   if(v[n-1]!=tar[n-1]){
    cn;return;
   }

   bool gg =1;
   for(ll i = n-2;i>=0;i--){
    if(pres[i]==tar[i])continue;

    ll st;
    st= v[i]^pres[i+1];
    if(st==tar[i]){
        pres[i]=st;
        continue;
    }
    st= v[i]^v[i+1];
    if(st==tar[i]){
        pres[i]=st;
        continue;
    }

    gg=0;break;
   }

   if(gg)cy;
   else cn;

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

