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

vector<pair<int,int>>vp;
vector<int>cnd;
void siuu(){
    ll n,k ; cin>> n;
    vll v(n);
    vector<int> gg(1001,0);
    fl(0,n)cin >>v[i],gg[v[i]]=i+1;
    ll ansi =-1;
    fl(0,vp.sz){
        if(gg[vp[i].ff]>0&&gg[vp[i].ss]>0)ansi = max(ansi,1LL*(gg[vp[i].ff]+gg[vp[i].ss]));
    }
    cout << ansi << endl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    fl(1,1001){
        flj(i,1001){
            if(__gcd(i,j)==1){
                vp.pb({i,j});
                //cnd[i]++;
                //cnd[j]++;
            }
        }
    }
    //sieve(); 

    int q;
    cin >> q;

    while (q--) {
        siuu();
    }
}