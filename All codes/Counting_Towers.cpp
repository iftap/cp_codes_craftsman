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
const int MAXN = 1e6+5;
vector<vector<int>> dp(MAXN, vector<int>(2));

void siuu(){
    int n ; cin >> n ;
    //vector<vector<int>>dp(n+1,vector<int>(2));
    
    // fl(0,6)dp[1][i]=1;
    //vector<int> v(2,1);
    
    //ll ansi =0;
    //fl(0,2)ansi = (v[0+v[i])%M;
    cout << (dp[n-1][0]+dp[n-1][1])%M << endl;

    
} 
 
int main() { 
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    //seive();
    int t=1;  
    dp[0][0]=dp[0][1]=1;
    fl(1,MAXN-2){
        vector<int> temp(2,0);
        
        dp[i][0]= (2LL*dp[i-1][0]+dp[i-1][1])%M;
        dp[i][1]= (4LL*dp[i-1][1]+dp[i-1][0])%M;
        //v=temp;
    }
    cin >> t; 
    while (t--) { 
        siuu(); 
    } 
 
    return 0; 
}

