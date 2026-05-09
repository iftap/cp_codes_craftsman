#include <bits/stdc++.h> 
#include <bitset>
using namespace std; 
#define all(v) v.begin(), v.end() 
#define rall(v) v.rbegin(), v.rend() 
#define cy cout << "YES\n" 
#define cn cout << "NO\n" 
#define fl(i,a,b) for(ll i=a;i<b;i++) 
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


void ottarmarebap(){
    ll n ,k ;cin>>n  >> k ;
    string s; cin >> s;
    if(k==n){
        ll z =0,o=0;
        fl(i,0,k){
            if(s[i]=='0')z++;
            if(s[i]=='1')o++;
        }
        if(z>k/2 ||o>k/2){
            cn;return;
        }
        cy;
        return;
    }
    bool gg = 1;
    vector<char> ntj(k+1,'?');
    fl(i,0,n){
        if(s[i]!='?')ntj[i%k]=s[i];
    }
    ll z =0,o=0;
    fl(i,0,k){
        if(ntj[i]=='0')z++;
        if(ntj[i]=='1')o++;
    }
    if(z>k/2 ||o>k/2){
        cn;return;
    }
    fl(i,0,n){
        if(ntj[i%k]!='?'){
            if(s[i]=='?')continue;
            if(s[i]!=ntj[i%k]){
                cn;return;
            }
        }
    }
    cy;


} 
 
int main() { 
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    //seive();
    ll t=1;  
   cin >> t; 
    while (t--) { 
        ottarmarebap(); 
    } 
 
    return 0; 
}