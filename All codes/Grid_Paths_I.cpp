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
ll n;

vector<vector<int>>v,dp,vis;
int gg(int r,int c){
    if(r<=0 || c<=0 || r>n || c>n) return 0;
    if(v[r][c]==0) return 0;
    if(r==1 && c==1) return 1;

    if(dp[r][c]!=-1) return dp[r][c];

    return dp[r][c] = (gg(r-1,c) + gg(r,c-1))%M;
}
void siuu(){
    cin >> n ;
    
    v.assign(n+1,vector<int>(n+1,0));
    dp.assign(n+1,vector<int>(n+1,-1));
    //vis.assign(n+1,vector<int>(n+1,0));
    fl(1,n+1){
        string s ; cin >> s;
        flj(1,n+1){
            if(s[j-1]=='.')v[i][j]=1;
        }
    }
    
    cout << gg(n,n)%M<< endl;
    
} 
 
int main() { 
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    //seive();
    int t=1;  
    
    //cin >> t; 
    while (t--) { 
        siuu(); 
    } 
 
    return 0; 
}

