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


/// @brief  main code
ll md = 1e9+7;

vll v;
bool isp(ll l,ll r){
    //cy;
    while(l<r) {
        if(v[l] != v[r])return 0;
        l++;
        r--;
    }
    //cy;
    return 1;
}

void siuu( ){
   ll n ; cin >> n ;
   vll v(n);
   map<ll,ll> mp;
   fl(0,n)cin >> v[i];
   vll mn(n),mnn(n),ansrr(n,0),ans22(n,0);

   mn[n-1]=v[n-1];
   //mp[v[n-1]]++;
   //mnn[n-1]= v[n-1]-1;
   ll ans1=0,ansi2=0;
   for(ll i = n-2;i>=0;i--){
    mn[i]= min(mn[i+1],v[i]);
    //mnn[i]= min(mn[i+1],v[i-1]);
    ans1+= (v[i]-mn[i]);
    ansrr[i]=ans1;
    //mp[mn[i]]++;
    

   }

//    for(ll i = n-2;i>=0;i--){
//     if(mn[i]<=mn[i+1]){
//         ansi2= max(ansi2,ans1+mp[v[i]]-1);
//     }
//    }
   fl(0,n){
    mp[mn[i]]++;
    ansi2= max(ansi2,ans1+mp[v[i]]-1);
   }
   cout <<max(ans1,ansi2)<<endl ;

} 
 
int main() { 
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    //seive();
    ll t=1;  
    cin >> t; 
    while (t--) { 
        siuu(); 
    } 
 
    return 0; 
}