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
    int n , k ; cin >> n >> k;//  n number of coin ,, k = sums
    vector<int> v(n);
    
    for(int i=0;i<n;i++)cin >> v[i];//coins
    vector<vector<int>>dp(n+1,vector<int> (k+1,0));
    
    for(int i=0;i<n;i++)dp[i][0]=1;///  1 way to make sum 0  ,,choosing noting
    for(int i = n-1;i>=0;i--){
        for(int j =1;j<=k;j++){
            int skip = dp[i+1][j];// i-1 th porjonto coin use kore j pawar sob way
            int take = 0;
            if(j>=v[i])take = dp[i][j-v[i]];//  nth coin use kore j pawa possible kina
            dp[i][j]=(skip+take)%M;
        }
    }
    /*
    dp[i][j] depends on
    dp[i+1][j]
    dp[i][j-v]
    */
    cout << dp[0][k] << endl;
} 
 
int main() { 
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    //seive();
    int t=1;  
    
   // cin >> t; 
    while (t--) { 
        siuu(); 
    } 
 
    return 0; 
}