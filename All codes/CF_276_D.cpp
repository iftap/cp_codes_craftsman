#include <bits/stdc++.h> 
#include <bitset>
using namespace std; 
#define all(v) v.begin(), v.end() 
#define rall(v) v.rbegin(), v.rend() 
#define cy cout << "YES\n" 
#define cn cout << "NO\n" 
#define fl(i,a,b) for(ll i=a;i<b;i++) 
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


void ottarmarebap(){
    ll l , r; cin >> l >>r;
    ll ms=63 - __builtin_clzll(r);
    if(l==r){
        cout << 0 << endl;return;
    }
    while(ms){
        if(((1LL<<ms)&l)!=((1LL<<ms)&r)){
            break;
        }

        ms--;
    }
    cout <<(1LL<<(ms+1))-1<<endl;
    

} 
 
int main() { 
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    //seive();
    ll t=1;  
  // cin >> t; 
    while (t--) { 
        ottarmarebap(); 
    } 
 
    return 0; 
}