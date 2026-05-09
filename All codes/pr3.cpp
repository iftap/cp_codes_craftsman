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


/// @brief  main code
ll md = 1e9+7;




void siuu( ){
    ll n,k ; cin >> n >> k ;
    vll v(n);
    fl(0,n) cin >> v[i];
    sort(all(v));
    ll l = 0,r= v[n-1]-v[0],m,ansi=1;
    while(l<=r){
        m = (l+r)>>1;
        ll cnt=1;
        ll gg=v[0];
        ll mini=LLONG_MAX;
        
        fl(1,n){
            if(v[i]-gg>=m){
                cnt++;
                gg= v[i];
            }
        }
        
        if(cnt>=k){
            ansi= m;
            l= m+1;
        }
        else r= m-1;


    }
    cout << ansi << endl;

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