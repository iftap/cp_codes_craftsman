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
    ll n ; cin >> n ;
    vll v(n+1);
    
    fl(0,n)cin >>v[i];
    vll gg;
    map<pair<ll,ll>,ll>mp;
    mp[{1,6}]++;
    mp[{2,5}]++;
    mp[{3,4}]++;
    
    fl(1,n){
        if(v[i]==v[i-1]){
            gg.pb(i);
            continue;
        }
        if(mp[{v[i],v[i-1]}]>0 || mp[{v[i-1],v[i]}]>0)gg.pb(i);
    }
    ll ansi =0;
    gg.pb(-8);
    if(gg.sz==1){
        cout << 0 << endl; return;
    }
    fl(0,gg.sz-1){
        if(gg[i]==(gg[i+1]-1)){
            ansi++;
            i++;
            continue;
        }
        ansi++;
    }
    cout << ansi << endl;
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