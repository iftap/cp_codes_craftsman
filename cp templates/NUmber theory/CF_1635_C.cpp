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
    ll n ; cin >> n ;
    vll v(n);
    fl(0,n)cin >> v[i];
    vll temp=v;
    sort(all(temp));
    if(temp==v){
        cout << 0 << endl; return;
    }
    if(v[n-2]>v[n-1]){
        cout<<-1 << endl;return;
    } 
    vll ansi;
    ll cnt=0;
    ll ptr=n-3;
    for(ll j = ptr;j>=0;j--){
        ll mn = min(v[j],v[j+1]-v[n-1]);
        if(mn>v[j+1]){
            cout<<-1 << endl;return;
        }
        v[j]=mn;
        //if(v[ptr]<=(v[ptr+1]-v[n-1]))continue;
        ansi.pb(j+1);
        ansi.pb(j+2);
        ansi.pb(n);
        cnt++;
    }
    cout << cnt << endl;
    for(ll i =0;i<ansi.sz;i+=3){
        cout << ansi[i]<<' '<<ansi[i+1]<< ' '<< ansi[i+2]<< endl;
    }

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