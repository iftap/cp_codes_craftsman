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
    ll n,k ; cin>> n;
    vll v(n),lef(n,0),rig(n,0);
    fl(0,n)cin >> v[i];
    lef[0]=v[0];
    fl(1,n)lef[i]=v[i]+lef[i-1];
    rig[n-1]=v[n-1];
    for(ll j = n-2;j>=0;j--)rig[j]=v[j]+rig[j+1];
    ll ansi =0;
    for(ll j = n-1;j>=1;j--){
        ll l =0,r= j-1,m;
        while(l<=r){
            m = (l + r) / 2;
            if(lef[m]==rig[j]){ansi= max(ansi,m+(n-j+1));break;}
            else if(lef[m]>rig[j])r=m-1;
            else l = m+1;
        }
    }
    cout << ansi << endl;
    
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    //ieve(); 

    int q;
    cin >> q;

    while (q--) {
        siuu();
    }
}