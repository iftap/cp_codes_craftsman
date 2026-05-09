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
    string s ; cin >>s;
    vll st;
    fl(0,n){
        if(s[i]=='*')st.pb(i+1);
    }
    if(st.sz==0){
        cout <<0<< endl;return;
    }
    ll ansi =0;
    if(st.sz%2){
        ll gg= (st.sz+1)/2;
        //cout <<gg << endl;
        fl(1,st.sz/2+1)ansi+=(st[i+gg-1]-st[gg-1]-i);
        fl(1,st.sz/2+1)ansi+=(st[gg-1]-st[gg-i-1]-i);
        cout << ansi << endl; return;
    }
    //  1 2   3 4   5 6
    ll gg= (st.sz)/2;
    fl(1,st.sz/2+1)ansi+=(st[i+gg-1]-st[gg-1]-i);
    fl(1,st.sz/2)ansi+=(st[gg-1]-st[gg-i-1]-i);
    ll as=ansi;
    ansi =0;
    fl(1,st.sz/2)ansi+=(st[i+gg]-st[gg]-i);
    fl(1,st.sz/2+1)ansi+=(st[gg]-st[gg-i]-i);
    cout <<min(as,ansi)<<endl;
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