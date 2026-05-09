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
const int N=1e5+10;
vector<int> g[N];
int par[N];
void dfs(int v , int p=-1){
    par[v]=p;
    for(int child:g[v]){
        if(child==par[v])continue;
        dfs(child,v);

    }
}

vector<int>path(int v){
    vector<int> ans;
    while(v!=-1){
        ans.pb(v);
        v= par[v];
    }
    reverse(all(ans));
    return ans;
}
void siuu(){
    ll n , m ; cin >> n >> m ;
    vll a(n),b(m);
    fl(0,n)cin >> a[i];
    fl(0,m)cin >> b[i];

    vector<vector<ll>> dp(n+1,vll(2,0));
    dp[0][0]=1;
    dp[0][1]=1;
    fl(1,n){
        ll cnt=0;
        ll tmp =b[0]-a[i-1],curr= b[0]-a[i]; 
        if(dp[i-1][0]>0){
            if(a[i]>=a[i-1])dp[i][0]=1;
        }
        else{
            if(dp[i-1][1]>0 && (b[0]-a[i-1])<=a[i]) dp[i][0]=1;
            else cnt++;
        }
        if(dp[i-1][0]>0){
            if(curr>=a[i-1] )dp[i][0]=1;
        }
        else{
            if(dp[i-1][1]>0 && tmp<=curr)dp[i][1]=1;
            else cnt++;
        }
        if(cnt==2){
            cn;return;
        }
    }
    cy;

    // vll temp =a;
    
    // sort(all(temp));
    // vll gm = a;
    // reverse(all(gm));
    // if(gm==temp){
    //     cy;return;
    // }
    // if(temp==a){
    //     cy;return;
    // }
    // fl(0,n-1){
    //     if(a[i]>a[i+1]){
    //         a[i]= b[0]-a[i];
    //         //break;
    //     }
    // }
    // vll gg= a;
    // sort(all(gg));
    // if(gg==a)cy;
    // else cn;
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

