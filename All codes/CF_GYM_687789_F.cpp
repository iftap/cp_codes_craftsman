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

ll M=1e6+7;
vector<ll> pm(1e6+101,0);
bool check(int n,int pos){
    return (bool)(n&(1<<pos));
}
int Set(int n, int pos){
    return n=n |(1<<pos);
}
vll primes;
const int N=1e6+7;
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
            pm[i]++;
    }
}

void siuu(){
    ll l , r ; 
    cin >> l >> r;
    set<int> st;
    // auto it =lower_bound(primes.begin(), primes.end(),l);
    // cout << *it << endl;
    fl(0,primes.sz){
        if(primes[i]>=l && primes[i]<=r)st.insert(primes[i]);
        if(primes[i]>r)break;
    }
    ll ansi = INT_MAX;
    map<int,vector<int>>mp;
    fl(l,r+1){
        ll gg=0;
        for(auto x:st){
            gg+= abs(x-i);
        }
        ansi = min(ansi , gg);
        

    }
} 
 
int main() { 
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    seive();
    ll a = 0,b= 1;
    ll sm = 1;
    pm[2]++;
    while(sm<=1000000){
        sm= a+b;
        if(sm>1000000)break;
        if(pm[sm]==0){
            primes.pb(sm);
            pm[sm]++;
            //cout << sm << ' ';
        }
        a= b;
        b= sm;

    }
    int t=1;  
    sort(all(primes));
    cin >> t; 
    while (t--) { 
        siuu(); 
    } 
 
    return 0; 
}

