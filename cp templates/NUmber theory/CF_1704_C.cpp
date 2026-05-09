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
    ll n , m ; cin >> n >> m ;
    vll v(m,0);

    
    fl(0,m)cin >>v[i];
    sort(all(v));
    ll gg=0;
    vll dif;
    fl(1,m){
        ll gg= v[i]-v[i-1]-1 ;
        // 3 4 
        if(gg>0)dif.pb(gg);
    }
    ll last =(n-v[m-1])+(v[0]-1);
    if(last>0)dif.push_back(last);
    

    sort(rall(dif));
    ll ansi =0,cnt=0;
    fl(0,dif.sz){
        if(cnt>=dif[i])break;
        dif[i]-=cnt;
        if(dif[i]==1){
            ansi++;break;
        }
        ansi+= (dif[i]-1);
        cnt+=4;
    }
    cout << n-ansi << endl;
    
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