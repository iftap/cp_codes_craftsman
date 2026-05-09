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
    vll a(n),b(n);
    fl(0,n)cin>>a[i];
    fl(0,n)cin>>b[i];
    vll pos;
    ll neg=0;
    fl(0,n){
        pos.pb(b[i]-a[i]);
        if(a[i]>b[i])neg++;
    }
    ll ansi =0;
    if(neg==0){
        cout << n/2 << endl;return;
    }
    if(neg==1){
        if(n%2){
            cout << n/2 << endl;return;
        }
    }
    sort(all(pos));
    
    ll l =0,r = n-1,ans=0;
    while(l<r){
        if(pos[l] + pos[r] >= 0){
            ans++;
            l++;
            r--;
        }
        else{
            l++;
        }
    }
    cout << ans << endl;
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