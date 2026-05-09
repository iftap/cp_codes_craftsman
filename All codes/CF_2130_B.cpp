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
const ll M=1e9+7;
ll n;
vll dp;

void siuu(){
    ll n , k ; cin >> n >> k;
    vll v(n);
    map<ll,ll>mp;
    ll sm=0;
    fl(0,n){
        cin >> v[i];
        mp[v[i]]++;
        sm+=v[i];
    }
    if(sm>k){
        fl(0,mp[0])cout << 0<<' ';
        fl(0,mp[1])cout << 1 << ' ';
        fl(0,mp[2])cout << 2 <<' ';
        cout << endl;
        return;
    }
    if(sm==k){
        cout <<-1 << endl;return;
    }
    if(sm==(k-1)){
         fl(0,mp[0])cout << 0<<' ';
         fl(0,mp[2])cout << 2 <<' ';
         fl(0,mp[1])cout << 1 << ' ';
         cout << endl;
        return;
    }
    //if(gg){
        cout << -1 << endl;return;
    //}



    
        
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