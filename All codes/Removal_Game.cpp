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
vector<vector<ll>>dp;
vll v,maxi;
ll maxsum=0;
ll gg(ll l,ll r){
    //cout << l << ' '<< r << endl;
    if(l>=r)return 0;
    
    if(l==r-1)return min(v[l],v[r]);
    if(v[l]>v[r])l++;
    else if(v[l]<v[r])r--;
    else{
        l++;
    ll a =0,b;
    if(dp[l+1][r]!=LLONG_MIN)a= dp[l+1][r];
    else a = gg(l+1,r);
    if(dp[l][r-1]!=LLONG_MIN)b= dp[l][r-1];
    else b = gg(l,r-1);
    dp[l][r]=max(a+v[l],b+v[r]);
    ll tmp = max(a+v[l],b+v[r]);
    l--;r--;
    if(dp[l+1][r]!=LLONG_MIN)a= dp[l+1][r];
    else a = gg(l+1,r);
    if(dp[l][r-1]!=LLONG_MIN)b= dp[l][r-1];
    else b = gg(l,r-1);
        ll tmp2= max(a+v[l],b+v[r]);
        dp[l][r]=max(a+v[l],b+v[r]);
        return(max(tmp,tmp2));

    }
    ll a =0,b;
    if(dp[l+1][r]!=LLONG_MIN)a= dp[l+1][r];
    else a = gg(l+1,r);
    if(dp[l][r-1]!=LLONG_MIN)b= dp[l][r-1];
    else b = gg(l,r-1);
    dp[l][r]=max(a+v[l],b+v[r]);
    return max(a+v[l],b+v[r]);
}
void siuu(){
    ll n ; cin >> n ; 
    v.resize(n+1,0);
    dp.resize(n+1,vll(n+1,LLONG_MIN));
    fl(1,n+1){
        cin >> v[i];
    }
    cout << max(v[1]+gg(2,n),v[n]+gg(1,n-1))<< endl;
    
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

