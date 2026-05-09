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
int n,xx;
vector<int> v,p,dp;
int gg(int sm,vector<int>rej,int k){
    if(sm<0)return 0 ;
    if(sm==0)return 0;
    if(dp[sm]!=-1)return dp[sm];
    ll ss =0;
    fl(0,n){
        if(rej[i]==0){
            rej[i]=1;
            ss= max(sm,gg(sm-v[i],rej,i));
            rej[i]=0;
        }
    }

    dp[sm]=ss+p[k];
    return dp[sm];

}
void siuu(){
    cin >> n >> xx;
    vector<int>rej(n,0);
    v.resize(n,0);p.resize(n+1,0);dp.resize(xx+1,-1);
    fl(0,n)cin >> v[i];
    fl(0,n)cin >> p[i];
    cout << gg(xx,rej,n)<< endl;
    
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