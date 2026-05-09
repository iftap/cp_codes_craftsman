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
void siuu(){
    ll n ; cin >> n ; 
    v.resize(n,0);maxi.resize(n,0);
    fl(0,n){
        cin >> v[i];maxsum+=v[i];
    }
    sort(all(v));
    // maxi[0]=v[0];
    // fl(1,n){
    //     maxi[i]+=v[i];
    //     maxi[i]+=maxi[i-1];
    // }
    // maxsum= maxi[n-1];
    dp.resize(maxsum+1,vll(n+1,-1));
    set<ll>st;
    fl(1,maxsum+1){
        flj(0,n){
            ll x = i-v[j];
            if(x<0)continue;
            if(x==0){
                dp[i][j]=1;
                st.insert(i);
                continue;
            }
            for(ll k =0;k<j;k++){
                if(dp[i-v[j]][k]==1){
                    dp[i][j]=1;st.insert(i);break;
                }
            }
        }
    }
    cout << st.sz<< endl;
    for(auto x: st)cout <<x << ' ';
    cout << endl;
    

    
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

