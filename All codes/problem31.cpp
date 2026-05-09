#include <bits/stdc++.h> 
#include <bitset>
using namespace std; 
#define all(v) v.begin(), v.end() 
#define rall(v) v.rbegin(), v.rend() 
#define cy cout << "Yes\n" 
#define cn cout << "No\n" 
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

ll md = 1e9+7;

void siuu( ){
    ll n; cin >> n;
    vll v(n);
    fl(0,n) cin >> v[i];
    ll x; cin >> x;

    ll l=0,r=n-1,m;
    ll f=-1,la=-1;

    while(l<=r){
        m=(l+r)>>1;
        if(v[m]>=x){
            if(v[m]==x) f=m;
            r=m-1;
        }
        else l=m+1;
    }

    l=0,r=n-1;

    while(l<=r){
        m=(l+r)>>1;
        if(v[m]<=x){
            if(v[m]==x) la=m;
            l=m+1;
        }
        else r=m-1;
    }

    if(f==-1) cout << x << " is presented 0 times\n";
    else cout << x << " is presented " << (la-f+1) << " times\n";
} 
 
int main() { 
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    ll t=1;  
    while (t--) { 
        siuu(); 
    } 
    return 0; 
}