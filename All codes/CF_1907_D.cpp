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
ll n ;
vector<pair<ll,ll> >vp;
bool good(ll k){
    ll l=0,r=0;
    fl(0,n){
        if((r+k<vp[i].ff) || (l-k>vp[i].ss))return 0;
        if(r<=vp[i].ff){// l r (range)
            r= min(vp[i].ss,r+k);
            //r= max(r,vp[i])
            l = max(vp[i].ss,r+k);
            l = min(l,vp[i].ff);
        }
        else if(l>=vp[i].ss){// range l r
            l = max(vp[i].ff,l-k);
            l = min(l,vp[i].ss);
            r= max(l-k,vp[i].ss);
        }
        else{
            r= min(r+k,vp[i].ss);
            l = max(l-k,vp[i].ff);
        } 
    }
    return 1;
}
void siuu(){
    cin >> n ;
    vp.resize(0);
    fl(0,n){
        ll a,b ; cin >> a>> b; 
        vp.pb({a,b});
    }
    ll ansi = 1e9;
    //000011111
    ll l = 0 ,r= 1e9,m;
    while(l<=r){
        m= l+(r-l+1)/2;
        if(good(m)){
            ansi = m;
            r= m-1;
        }
        else l = m+1;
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
        siuu(); 
    } 
 
    return 0; 
}