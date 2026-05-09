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
ll ans=0,n;
vector<vector<ll>> ver;
vll inf,vis;
void dfs(){

}
void ottarmarebap(){
    ll n ; cin >> n ;
    ll mini=LLONG_MAX;
    vll v(n); fl(0,n){
        cin >> v[i];
        mini= min(mini,v[i]);
    }
    ll ansi =0;
    vll sm_rig(n,0),sm_lef(n,0);
    sm_lef[0]=v[0];
    fl(1,n){
        sm_lef[i]= min(sm_lef[i-1]+1,v[i]);
    }
    sm_rig[n-1]=v[n-1];
    for(ll i = n-2;i>=0;i--){
        sm_rig[i]=min(sm_rig[i+1]+1,v[i]);
    }
    fl(0,n){
        ansi+=abs(min(sm_lef[i],sm_rig[i])-v[i]);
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