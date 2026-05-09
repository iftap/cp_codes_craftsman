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

void siuu(){
    ll n ; cin >> n ;
    string s ; cin >> s;
    vll v;
    v.pb(0);
    ll an=0;
    fl(0,n){
        if(s[i]=='1'){
            v.pb(i+1);an++;
        }
    }
    v.pb(n+1);
    ll ansi =0;
    if(an==0){
        ansi= (n+2)/3;
        cout << ansi << endl;
        return;
    }
    fl(1,v.sz){
        n = (v[i]-v[i-1]-1);
        if((i-1)==0)n++;
        if(i== (v.sz-1))n++;
        ansi += (n/3);

        //if((n-3)>=0)ansi++;
    }
    //cout << an << endl;
    cout << (ansi+an) << endl;
} 
 
int main() { 
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    //seive();
    ll t=1;  
    cin >> t; 
    while (t--) { 
        siuu(); 
    } 
 
    return 0; 
}