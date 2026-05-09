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
const int MAXN = 1e6+1;

int spf[MAXN + 1];
int lpf[MAXN + 1];

void sieve() {
    for (int i = 2; i <= MAXN; i++) {
        if (spf[i] == 0) { // prime
            for (int j = i; j <= MAXN; j += i) {
                if (spf[j] == 0) spf[j] = i;
                lpf[j] = i;
            }
        }
    }
}
void siuu(){
    ll n ; cin >> n ;
    vll v(n),low(n),high(n);
    fl(0,n){
        cin >>v[i];
        low[i]= spf[v[i]];
        high[i]=lpf[v[i]];
        //cout <<v[i]<<' '<<low[i]<<' '<<high[i]<< endl;
    }
    vll gg=v;
    sort(all(gg));
    
    if(v==gg){
        cout <<"Bob"<< endl;return;
    }
    fl(0,n){
        if(low[i]<high[i]){
            cout <<"Alice"<< endl;return;
        }
    }
    fl(1,n){
        if(high[i]<low[i-1] ){
            cout <<"Alice"<< endl;return;
        }
    }
    cout <<"Bob"<< endl;return;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    sieve(); 

    int q;
    cin >> q;

    while (q--) {
        siuu();
    }
}