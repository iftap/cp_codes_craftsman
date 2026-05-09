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
ll k ;
ll M=1e9+7;
void siuu(){
    ll n ;cin >> n  ;
    vll v(n),pf(n,0);
    fl(0,n)cin >>v[i];
    sort(all(v));
    pf[0]=v[0];
    fl(1,n)pf[i]=pf[i-1]+v[i];
    if(k==0){
        if(n%2==0){
            ll sm=0;
            fl(1,n/2+1)sm+=v[i];
            cout << sm << endl;return;
        }
        cout<< pf[(n+1)/2 -1]<< endl;return;
    }
    /////////////////////    k==1    //////////////////
    ll ans=pf[(n+1)/2 -1];
    //reverse(all(pf));
    fl(0,n-1){
        ll len= n-(i+1);
        len= (len+1)/2;
        ans = max(ans ,pf[i+len]-pf[i] );
    }
    cout << ans << endl;

    
} 
 
int main() { 
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    //seive();
    int t=1;  
    
    cin >> t>>k; 
    while (t--) { 
        siuu(); 
    } 
 
    return 0; 
}

