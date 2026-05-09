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
//msb 63 - __builtin_clzll(n)
const int M=1e9+7;

bool check(int n,int pos){
    return (bool)(n&(1<<pos));
}
int Set(int n, int pos){
    return n=n |(1<<pos);
}
vll primes;
const int N=3*1e5+1;
int status[(N/32)+2];

void siuu(){
    ll n ,k ; cin >>n >> k ;
    vll v(n);
    set<ll>st;
    map<ll,vll>mp;
    fl(0,n)cin >>v[i],st.insert(v[i]),mp[v[i]].pb(i+1);
    ll ansi = LLONG_MAX;
    for(auto x:st){
        ll temp =0;
        vll tt;
        ll gg=0;
        for(auto y:mp[x]){
            temp= y-gg-1;
            tt.pb(temp);
            gg=y;
        }
        temp= n-gg;
        tt.pb(temp);
        sort(rall(tt));
        // for(auto t:tt)cout << t <<' ';
        // cout <<"   "<< x << endl;
        //if(tt[0]%2)tt[0]++;
        tt[0]/=2;
        temp = max(tt[0],tt[1]);
        ansi = min(ansi,temp);
    }
    cout << ansi  << endl;
    
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    //seive(); 

    int q=1;
    cin >> q;

    while (q--) {
        siuu();
    }
}