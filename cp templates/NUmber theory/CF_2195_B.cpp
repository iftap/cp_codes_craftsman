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
    ll n ; cin >> n ;
    vll v(n+1);
    
    fl(1,n+1)cin >> v[i];
    fl(1,n+1){
        if(i==v[i])continue;

        if(i<v[i]){
            if(v[i]%i){
                cn;return;
            }
            ll gg = v[i]/i;
            if(gg&(gg-1)){
                 cn;return;
            }
            else{
                continue;
            }
        }
        else{
            // if(i%2){
            //     cn;return;
            // }
            if(i%v[i]){
                cn;return;
            }
            ll gg = i/v[i];
            if(gg&(gg-1)){
                 cn;return;
            }
            else{
                continue;
               
            }
        }
    }
    cy;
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