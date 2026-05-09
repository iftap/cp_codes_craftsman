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
    ll n , m ; cin >> n >> m ;
    vll v(n,0);
    fl(i,0,m){
        ll x; cin >> x;
        v[x-1]++;
    }
    sort(rall(v));
    ll l = v[n-1],r= v[0],mid,ansi=v[0];
    ///00000011111
    while(l<=r){
        mid = (l+r)>>1;
        ll extra = 0;
        fl(i,0,n){
            if(v[i]>mid){
                extra+=(v[i]-mid);
            }
            if(v[i]<(mid-1)){
                ll st= (mid-v[i])/2;
                extra=(max(0LL,extra-st));
            }
        }
        if(extra==0){
            ansi= mid;
            r= mid-1;
        }
        else l= mid+1;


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
        ottarmarebap(); 
    } 
 
    return 0; 
}