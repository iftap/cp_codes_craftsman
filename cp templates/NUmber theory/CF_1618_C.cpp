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
    ll n,k ; cin>> n;
    vll v(n),lef(n,0),rig(n,0);
    fl(0,n)cin >> v[i];
    ll gc1=0,gc2=0;
    ll ansi =0;
    for(ll i =0;i<n;i+=2)gc1 =__gcd(v[i],gc1);
    for(ll i =1;i<n;i+=2)gc2=__gcd(gc2,v[i]);
    if(gc1!=1 && gc2!=1){
        bool gg=1;
        for(ll i =1;i<n;i+=2) {
            if(v[i]%gc1==0){
                gg=0;break;
            }
        }
        if(gg){
            cout << gc1<< endl;return;
        }
        gg=1;
        for(ll i =0;i<n;i+=2) {
            if(v[i]%gc2==0){
                gg=0;break;
            }
        }
        if(gg){
            cout << gc2<< endl;return;
        }
        cout << 0 << endl;
    } 
    else if(gc1==1){
        bool gg=1;
        for(ll i =0;i<n;i+=2) {
            if(v[i]%gc2==0){
                gg=0;break;
            }
        }
        if(gg){
            cout << gc2<< endl;return;
        }
        cout << 0 << endl;
    }
    else{
        bool gg=1;
        for(ll i =1;i<n;i+=2) {
            if(v[i]%gc1==0){
                gg=0;break;
            }
        }
        if(gg){
            cout << gc1<< endl;return;
        }
        cout << 0 << endl;
    }
    
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    //ieve(); 

    int q;
    cin >> q;

    while (q--) {
        siuu();
    }
}