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

void siuu(){
    ll a , b, r; cin >>a >>b >> r;
    bool gg=0;
    ll ansi =0;
     if(a<b)swap(a,b);
    ll sm=b;
    //int pos = 63 - __builtin_clzll(r);

    fl(0,62){
        ll ss = (1LL<<i);
        if((a&ss)==(b&ss))continue;
        if((ansi|ss)>r)break;
        if(gg){
            if(sm&ss)ansi|=ss;
        }
        else{
            gg=1;
        }
    }
    int pos = 63 - __builtin_clzll(ansi);
    ll ansi2=0;
    fl(0,pos){
        if((1LL<<i)&ansi)continue;
        ansi2|=(1LL<<i);
    }
    ll final = min(abs((a^ansi)-(b^ansi)),abs((a^ansi2)-(b^ansi2)));
    cout << final << endl;
    // for(ll i =62;i>=0;i--){
    //     ll ss = (1LL<<i);
    //     if((a&ss)==(b&ss))continue;
    //     if(i>pos)continue;
    //     if(gg){
    //         if(ss<=r){
    //             if(sm&ss)ansi|=ss;
    //         }
    //     }
    //     else{
    //         if(b&ss)sm=a;
    //         gg=1;
    //     }
    // }
    // cout << abs((a^ansi)-(b^ansi))  << endl;

    // ll a , b, r; cin >>a >>b >> r;
    // ll ansi = LLONG_MAX;
    // ll ssr=0;
    // fl(0,r+1){
    //     if(ansi>abs((a^i)-(b^i))){
    //     ansi = min(ansi ,abs((a^i)-(b^i)));
    //         ssr=i;
    //     }

    // }
    // cout << ansi<<' '<<ssr<< endl;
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

