#include <bits/stdc++.h> 
#include <bitset>
using namespace std; 
#define all(v) v.begin(), v.end() 
#define rall(v) v.rbegin(), v.rend() 
#define cy cout << "YES\n" 
#define cn cout << "NO\n" 
#define fl(i,a,b) for(ll i=a;i<b;i++) 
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


void ottarmarebap(){
    ll n ,x,y;
    cin>>n>>x>>y;
    vll v(n);
    ll maxi=0,mxx=0,ansi=0;
    vector<pair<ll,ll>>vp;
    fl(i,0,n){
        cin>>v[i];
        if((v[i]-(v[i]/x*y)>mxx)){
            maxi = v[i];
            mxx=(v[i]-(v[i]/x*y));
        }
        ansi+=(v[i]/x*y);
    }
    ansi-=(maxi-mxx);
    ansi+=maxi;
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