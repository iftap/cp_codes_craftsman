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
//msb 63 - __builtin_clzll(n)
vector<vector<string>>dp;
string a,b;
string good(ll n1,ll n2){
    if(n1<0||n2<0)return "";
    if(dp[n1][n2]!="#")return dp[n1][n2];
    if(a[n1]==b[n2]){
        dp[n1][n2] = good(n1-1,n2-1)+a[n1];
        return dp[n1][n2];
    }
    string ans;
    string aa,bb;
    aa= good(n1-1,n2);
    bb=good(n1,n2-1);
    if(aa.sz<bb.sz)swap(aa,bb);
    dp[n1][n2]=aa;
    return aa;
    
}

void siuu(){
    cin >> a>>b;
    if(b.sz>a.sz)swap(a,b);
    ll n1= a.sz,n2=b.sz;
    dp.assign(n1, vector<string>(n2, "#"));
    cout << good(n1-1,n2-1)<< endl;

}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    //seive(); 

    int q=1;
    //cin >> q;

    while (q--) {
        siuu();
    }
}