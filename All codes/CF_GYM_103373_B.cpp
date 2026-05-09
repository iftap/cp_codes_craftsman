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

bool check(int n,int pos){
    return (bool)(n&(1<<pos));
}
int Set(int n, int pos){
    return n=n |(1<<pos);
}
vll primes;
const int N=1e6+1;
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
void siuu() {
    ll n; 
    cin >> n;
    ll temp = n;
    ll ans = 1;

    for (int i = 0; i < primes.size() && primes[i] * primes[i] <= n; i++) {
        if (n % primes[i] == 0) {
            ll p = primes[i];
            ll cur = 1, sum = 1;
            while (n % p == 0) {
                n /= p;
                cur *= p;
                sum += cur;
            }
            ans *= sum;
        }
    }

    if (n > 1) ans *= (n + 1);

    ans -= temp;

    if (ans == temp) cout << "perfect\n";
    else if (ans < temp) cout << "deficient\n";
    else cout << "abundant\n";
}

int main() { 
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    seive();
    ll t=1;  
     cin >> t; 
    while (t--) { 
        siuu(); 
    } 
 
    return 0; 
}