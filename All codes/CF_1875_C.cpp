#include <bits/stdc++.h> 
#include <bitset>
using namespace std; 
#define all(v) v.begin(), v.end() 
#define rall(v) v.rbegin(), v.rend() 
#define cy cout << "Yes\n" 
#define cn cout << "No\n" 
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


/// @brief  main code
ll md = 1e9+7;

vll v;
bool isp(ll l,ll r){
    //cy;
    while(l<r) {
        if(v[l] != v[r])return 0;
        l++;
        r--;
    }
    //cy;
    return 1;
}

void siuu( ){

    double gg = 0.25,ansi=0;
    fl(0,10){
        if(ansi+gg <=0.4)ansi+=gg;
        gg/=2;
        cout << ansi << endl;
    }
    // ll n , m ; cin >> n >> m ;
    // if(n%m==0){
    //     cout << 0 << endl; return;
    // }
    // //if(n>m)m= m%n;
    // ll lc = lcm(m,n)/n;
    // if(lc&(lc-1)){
    //     cout << -1 << endl ; return ;
    // }
    // double tar= m/n;
    // double ss= 1,curr=1;
    // ll ansi = 0;
    // // m*=2;
    // // m-=n;
    // while(curr<tar){
    //     if(m*2>=n){
    //         ss/=2;
    //     curr+=ss;
    //     m*=2;
    //     m-=n;
    //     ansi+=n;
    //     }
    //     else{
    //         m*=2;
    //         ss/=2;
    //     }
    //     if(curr==tar)break;
    // }

    // cout << ansi << endl;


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