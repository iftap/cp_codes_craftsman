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


/// @brief  main code
ll md = 1e9+7;

vll v;
bool isp(ll l,ll r){
    //cy;
    while(l<r) {
        if(v[l] != v[r])return 0;
        l++;
        r--;
    }
    //cy;
    return 1;
}

void siuu( ){
    ll n; cin >> n ;
    vector<pair<ll,ll>> vp, tmp;
    fl(0,n){
         ll a , b ;cin >> a >> b ;
         vp.pb({a,b});
         tmp.pb({a,1e9-b});
    }
    sort(all(tmp));
    vll gg;
    fl(0,n){
        gg.pb(1e9-tmp[i].ss);
    }
    bool yesss_babyyyy=0;
    ll lef,rig;
    fl(0,n-1){
        ll dest = gg[i];
        ll l = i+1,h= n-1,m;
        while(l<=h){
            m=(l+h)>>1;
            if(gg[m]<=dest){
                yesss_babyyyy=1;
                lef= i;rig= m;break;
            }
            else{
                r= m-1;
            }
        }
    }






} 
 
int main() { 
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    //seive();
    ll t=1;  
    //cin >> t; 
    while (t--) { 
        siuu(); 
    } 
 
    return 0; 
}