#include <bits/stdc++.h> 
#include <bitset>
using namespace std; 
#define all(v) v.begin(), v.end() 
#define rall(v) v.rbegin(), v.rend() 
#define cy cout << "Yes\n" 
#define cn cout << "No\n" 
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
   ll n ;cin >> n;
    vector<vector<vector<int>>> gg(11, vector<vector<int>>(11, vector<int>(27, 0)));
    vector<pair<int,int>> pr;
    fl(0,n){
        ll a, b; cin >> a >> b;
        pr.pb({a,b});
    }
    vector<string> ss;
    ll m ; cin >> m ;
    fl(0,m){
        string s;cin >> s;
        ss.pb(s);
        flj(0,s.sz){
            gg[j+1][s.sz][s[j]-'a']=1;
        }
    }
    fl(0,m){
        if(ss[i].sz!=n){
            cn;continue;
        }
        bool iss=1;
        flj(0,n){
            if(gg[pr[j].ss][pr[j].ff][ss[i][j]-'a']==1)continue;
            iss=0;break;
        }
        if(iss)cy;
        else cn;
    }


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

