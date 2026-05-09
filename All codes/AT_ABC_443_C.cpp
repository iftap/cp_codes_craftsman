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
    ll n , k ; cin >> n >> k ;
    ll ansi= k;
    vll v(n);
    fl(0,n)cin >> v[i];
    ll ss=0;
    ll gg =0;
    fl(0,n){
        if(v[i]>ss){
            ss = min(k,v[i]+100);
            ansi-= ss-v[i];
        }


    }
    cout << ansi << endl;
} 
 
int main() { 
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    //seive();
    ll t=1;  
  //  cin >> t; 
    while (t--) { 
        ottarmarebap(); 
    } 
 
    return 0; 
}