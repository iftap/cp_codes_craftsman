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
vll dp;
vll dp2;
vector<vector<ll>>v;
ll cnt=0;
void gg(ll x,ll par){
    
    ll own=0;
    cnt++;
    ll par_cnt = cnt;
    for(auto xx:v[x]){
        if(xx==par)continue;
        gg(xx,x);
    }
    dp[x]= cnt-par_cnt;
}
ll sx=-2;
void gg2(ll x,ll par){
    dp2[x]=(2*dp[x]+dp2[par])%M;
    //if(par!=0)sx=x;
    if(par!=0)dp2[x]++;
    dp2[x]%=M;
    for(auto xx:v[x]){
        if(xx==par)continue;
        gg2(xx,x);
       // cnt--;
    }
    
}
void siuu(){
    cin >> n ;
    vll chil(n+1,0);
    dp.assign(n+1, 0);
dp2.assign(n+1, 0);
v.assign(n+1, vll());
    fl(1,n+1){
        ll a, b ; cin >> a >> b;
        if(b!=0){
            v[b].pb(i);
            v[i].pb(b);
        }
        if(a!=0){
            v[i].pb(a);
            v[a].pb(i);
        }
        
        
        chil[a]++;
        chil[b]++;
    }
    fl(1,n+1){
        if(chil[i]==0){
            v[0].pb(i);
            v[i].pb(0);
        }
    }
    dp2[0]=1;
    cnt=0;
    gg(0,-1);
    //fl(0,n+1)cout << i <<' '<< dp[i]<<endl;;
    cnt=0;
    gg2(1,0);
    fl(1,n+1)cout << dp2[i]<<' ';
    cout << endl;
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