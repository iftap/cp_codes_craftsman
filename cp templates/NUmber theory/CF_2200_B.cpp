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

bool check(int n,int pos){
    return (bool)(n&(1<<pos));
}
int Set(int n, int pos){
    return n=n |(1<<pos);
}
vll primes;
const int N=1e6;
int status[(N/32)+2];
void seive(){
    int i , j ,sqrtN;
    sqrtN=int(sqrt(N));
    for(i = 3;i<=sqrtN;i+=2){
        if(check(status[i/32],i%32)==0){//prime
            for(j=i*i;j<=N;j+= 2*i) status[j/32]=Set(status[j/32],j%32);
        }
    }
    primes.pb(2);
    for (int i = 3; i <= N; i += 2) {
        if (!check(status[i/32], i%32))
            primes.pb(i);
    }
}

vll dp;
ll n;
// ll good(ll x,ll ss){
//     if(x==(n-1))return 0;
//     ll a =(good(x+1,ss));
//     ll b= good(x+1,v[x]);

//     return(min(good(x+1,ss),good(x+1,v[x])));



// }
void siuu(){
     cin >> n ;
     vll v;
    v.resize(n,0);
    // dp.resize(n+1,INT16_MAX);
    fl(0,n)cin >> v[i];
    ll ansi =n;
    vll gg= v;
    sort(all(gg));
    if(gg==v){
        cout << n << endl;return;
    }
    fl(1,(1<<n)+1){
        vll temp;
        ll cnt=0;
        flj(0,n){
            if(i&(1<<j)){temp.pb(v[j]);cnt++;}
            
        }
        if(cnt==0)continue;
        vll gg = temp;
        sort(all(gg));
        reverse(all(temp));
        if(gg==temp)ansi= min(ansi,cnt);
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
