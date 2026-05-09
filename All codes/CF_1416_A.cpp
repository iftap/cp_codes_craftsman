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
   ll n ; cin >> n ;
   vll v(n);
   map<ll,ll> mp,cnt,gg;
   set<ll>st;
   vll ansi(n+1,-1);
   fl(0,n)cin >> v[i],mp[v[i]]++;
   fl(1,n+1)gg[i]=-1;
   fl(0,n){
    cnt[v[i]]= max(cnt[v[i]],i-gg[v[i]]);
    mp[v[i]]--;
    gg[v[i]]=i;
    if(mp[v[i]]==0)cnt[v[i]]= max(cnt[v[i]],n-gg[v[i]]);
   }
   for(auto x:cnt){
        if(ansi[x.ss]==-1){ansi[x.ss]=x.ff;continue;}
        ansi[x.ss]=min(x.ff,ansi[x.ss]);
   }
   //cout << ansi[1]<<' ';
   fl(1,n+1){
        if(ansi[i-1]==-1){
            cout << ansi[i]<< ' ';continue;
        }
        if(ansi[i]==-1){
            ansi[i]=ansi[i-1];
            cout << ansi[i-1]<< ' ';continue;
        }
        ansi[i]=min(ansi[i-1],ansi[i]);
        cout << min(ansi[i-1],ansi[i])<<' ';
   }
   cout << endl;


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