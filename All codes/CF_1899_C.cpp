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
    fl(0,n)cin>>v[i];
    vector<pair<ll,ll>>vp;
    ll l =0;
    fl(1,n){
        ll a= v[i];
        ll b= v[i-1];
        if(a<0)a*=(-1);
        if(b<0)b*=(-1);
        if(a%2==b%2){
            vp.pb({l,i-1});
            l=i;
        }
    }
    ll ansi =LLONG_MIN;
    vp.pb({l,n-1});
    fl(0,vp.sz){
        //cout << vp[i].ff<<' '<<vp[i].ss<< endl;
        ll temp = v[vp[i].ff];
        ansi = max(ansi,temp);
        flj(vp[i].ff+1,vp[i].ss+1){
            temp=max(v[j],temp+v[j]);
            ansi = max(ansi,temp);
        }
        ansi = max(ansi,temp);
    }
    cout << ansi << endl;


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