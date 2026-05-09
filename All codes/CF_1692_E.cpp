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
    vll v(n+1),pf(n+1);
    fl(1,n+1){
        cin >>v[i];
        pf[i]=pf[i-1]+v[i];
    }
    if(k>pf[n]){
        cout <<-1 << endl;return;
    }
    ll ansi =0;
    fl(0,n+1){
        if(pf[n]-pf[i]<k)break;
        ll l =i+1,r= n,m;ll gg=0;
        while(l<=r){
            m= (l+r)>>1;
            if(pf[m]-pf[i]<=k){
                l=m+1;
                if(pf[m]-pf[i]==k)gg=(m-i);
            }
            else r= m-1;
        }
        ansi = max(ansi,gg);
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