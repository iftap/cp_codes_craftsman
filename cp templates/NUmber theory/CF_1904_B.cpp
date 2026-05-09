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


void siuu(){
    ll n ; cin>> n;
    vll v(n);
    vector<pair<ll,ll>>vp;
    fl(0,n){
        cin>>v[i];
        vp.pb({v[i],i});
    }
    if(n==1){
        cout << 0 << endl;return;
    }
    sort(all(vp));
    vll pf(n,vp[0].ff);
    fl(1,n){
        pf[i]=pf[i-1]+vp[i].ff;
    }
    vll ansi(n,0);
    vll dp(n,0);
    dp[n-1]=n-1;
    ansi[vp[n-1].ss]=n-1;
    for(ll i = n-2;i>=0;i--){
        if(pf[i]>=vp[i+1].ff)dp[i]=dp[i+1];
        else dp[i]= i;
        ansi[vp[i].ss]=dp[i];

    }
    fl(0,n)cout << ansi[i]<<' ';
    cout << endl;


}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    //sieve(); 

    int q;
    cin >> q;

    while (q--) {
        siuu();
    }
}