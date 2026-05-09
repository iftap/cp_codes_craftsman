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
ll ans=0,n;
vector<vector<ll>> ver;
vll inf,vis;
void dfs(){

}
void ottarmarebap(){
    ll n, x,y;cin >> n  >> x >> y;
    ll x2=0;
    if(x&1)x2++;
    bool gg=1;
    vll al(32,0),tmp(32,0);
    fl(0,n){
        ll c;cin >>c;
        if(c&1)x2++;
    }
    if((x2%2)!=y%2)gg=0;
    if(gg)cout <<"Alice\n";
    else cout <<"Bob\n";


} 
 
int main() { 
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    //seive();
    ll t=1;  
    cin >> t; 
    while (t--) { 
        ottarmarebap(); 
    } 
 
    return 0; 
}