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
vector<vector<ll>>dp(501,vll(501,1e8));
ll gg(ll n , ll m){
    if(n<=0|| m<=0)return INT16_MAX;
    if(n==m)return 0;
    if(n<m)swap(n,m);
    if(dp[n][m]!=-1)return dp[n][m];
    ll gm=n*m;
    fl(1,m){
        ll a= gg(i,m-i);
        ll b = gg(n-i,i);
        ll c = gg(n-i,m-i);
        gm=min(gm,a+b+1+c);
    }
    dp[n][m]=gm;
    return gm;
}
void siuu(){
    ll n , m ; cin >> n >> m ;
    if(n==m){
        cout << 0 << endl ; return ; 

    }
    fl(1,n+1){
        flj(1,m+1){
            if(i==j){
                dp[i][j]=0;continue;
            }
            
            //hori 
            for(ll k = 1;k<i;k++){
                dp[i][j]= min(dp[i][j],dp[k][j]+dp[i-k][j]+1);
            }
            for(ll k = 1;k<j;k++){
                dp[i][j]= min(dp[i][j],dp[i][k]+dp[i][j-k]+1);
            }
        }
    }
    cout << dp[n][m]<< endl;

    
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

