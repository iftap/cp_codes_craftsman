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
const int M=1e9+7;

void siuu(){
    ll n , h , k ; cin >> n >> h >> k ;
    vll v(n),pf(n,0);
    ll sm=0,ansi=0;
    map<ll,ll>mp;
    fl(0,n)cin >> v[i],sm+=v[i],mp[v[i]]++;
    pf[0]=v[0];
    fl(1,n)pf[i]=pf[i-1]+v[i];
    ansi+= h/sm;
    h-=(ansi*sm);
    ansi= ansi*n +ansi*k;
    if(h==0){
        ansi-=k;
        cout << ansi << endl;return;
    }
    //vll gg =v;
    //sort(rall(gg));
   // ll g=0;
    vll mn(n,LLONG_MAX),mx(n,0);
    mn[0]=v[0];
    mx[n-1]=v[n-1];
    fl(1,n)mn[i]=min(mn[i-1],v[i]);
    flr(i,n-2,0)mx[i]=max(mx[i+1],v[i]);
    fl(0,n-1){
        if(mx[i+1]>mn[i])pf[i]+= (mx[i+1]-mn[i]);
    }
    fl(0,n){
        ansi++;
        if(pf[i]>=h)break;
    }
    cout << ansi<< endl;

        
    } 
 
int main() { 
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    //seive();
    int t=1;  
    
    cin >> t; 
    while (t--) { 
        siuu(); 
    } 
 
    return 0; 
}

