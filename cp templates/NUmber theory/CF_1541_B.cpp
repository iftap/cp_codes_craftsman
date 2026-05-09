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
    ll n  ; cin >> n ;
    vll v(n+1);
    vector<pair<ll,ll>>vp;
    fl(1,n+1){
        cin>>v[i];
        vp.pb({v[i],i});
    }
    
    sort(all(vp));
    ll gg= 2*n-1;
    ll ansi =0;
    /// 1110000
    fl(0,n){
        ll l = i+1,r=n-1,m;
        while(l<=r){
            m= (l+r)>>1;
            if(vp[i].ff*vp[m].ff <= gg){
                l = m+1;
            }
            else r=m-1;
        }
        flj(i+1,l){
            if(vp[i].ff*vp[j].ff== vp[i].ss+vp[j].ss )ansi++;
        }
    }
    cout << ansi << endl;
    
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    //ieve(); 

    int q=1;
    cin >> q;

    while (q--) {
        siuu();
    }
}