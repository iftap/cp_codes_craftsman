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
//msb 63 - __builtin_clzll(n)
const int M=1e9+7;
vector<ll> val,we;
// ll good(int ind , int w){
//     if(w<=0)return 0;
//     if(ind==0){
//         if(w-val[ind]>=0)return we[ind];
//         else return 0;
//     }
//     return max(good(ind-1,w),good(ind-1,w-val[ind])+we[ind]);
// }
vector<vector<ll>>dp;
ll good(int ind , ll left_val){
    if(left_val==0) return 0;
    if(ind<0)return 1e15;
    
    if(dp[ind][left_val]!=-1)return dp[ind][left_val];
    ll a = good(ind-1,left_val);
    if(left_val-we[ind]>=0)a= min(a,good(ind-1,left_val-we[ind])+val[ind]);
    dp[ind][left_val]=a;
    return a;
}
void siuu(){
    int n , w; cin >> n >> w;
    val.assign(n,0);
    we.resize(n+1,0);
    
    fl(0,n)cin >> val[i]>>we[i]; 
    
    dp.resize(n,vector<ll>(1e5+1,-1));
    for(ll i = 1e5;i>=0;i--){
        if(good(n-1,i)<=w){
            cout << i<< endl;return;
        }
    }
    cout << -1 << endl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    //seive(); 

    int q=1;
    //cin >> q;

    while (q--) {
        siuu();
    }
}