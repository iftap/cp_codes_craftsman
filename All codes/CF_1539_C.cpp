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
//msb 63 - __builtin_clzll(n)

void siuu(){
    ll n , k , x;cin >> n >> k >> x;
    vll v(n);
    fl(0,n)cin >> v[i];
    sort(all(v));
    vll diff;
    fl(1,n){
        if(v[i]-v[i-1]>x)diff.pb(v[i]-v[i-1]);
    }
    sort(all(diff));
    //fl(0,diff.sz)cout << diff[i]<<' ';
    ll ansi = diff.sz+1;
    fl(0,diff.sz){{
        if(k<=0)break;
        if(diff[i]<=(2*x)){
            ansi--;
            k--;
            continue;
        }
        ll gg = (diff[i] - 1) / x;
        //if(diff[i]%k)gg++;
        if(gg<=k){
            ansi--;
            k-=gg;
            continue;
        }
        if(gg>k)break;
        
    }}
    cout << ansi << endl;
    
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    //ieve(); 

    int q=1;
    //cin >> q;

    while (q--) {
        siuu();
    }
}