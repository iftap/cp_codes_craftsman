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
vector<int> val,we;
// ll good(int ind , int w){
//     if(w<=0)return 0;
//     if(ind==0){
//         if(w-val[ind]>=0)return we[ind];
//         else return 0;
//     }
//     return max(good(ind-1,w),good(ind-1,w-val[ind])+we[ind]);
// }
vector<vector<ll>>dp;
ll good(int ind , int w){
    if(ind < 0) return 0;
    if(w <= 0) return 0;
    if(dp[ind][w]!= -1)return dp[ind][w];
    ll not_take = good(ind-1 , w);

    ll take = 0;
    if(w - val[ind] >= 0)
        take = good(ind-1 , w-val[ind]) + we[ind];
    dp[ind][w]=max(take , not_take);
    return dp[ind][w];
}
void siuu(){
    int n , w; cin >> n >> w;
    val.assign(n,0);
    we.resize(n+1,0);
    dp.resize(n,vector<ll>(w+1,-1));
    fl(0,n)cin >> val[i]>>we[i]; 
    cout << good(n-1,w)<< endl;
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