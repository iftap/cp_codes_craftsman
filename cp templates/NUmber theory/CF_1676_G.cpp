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
vector<vector<ll>>v;
vll color;
ll blk=0,wt=0;
ll ansi=0;
void dfs(ll ver){
    ll bt =blk,wo=wt;
    //cout << ver << ' ';
    for(auto x:v[ver]){
       

        dfs(x);
        // if(v[x].sz>1){
        // ll bd=(blk-bt);
        // ll wd =(wt-wo);
        // if(color[ver]==1)wd++;
        // else bd++;
        // if(bd==wd)ansi++;
        // }
    }
    if(color[ver]==1)wt++;
    else blk++;
    if((blk-bt)==(wt-wo)){ansi++;//cout << ver <<" "<< ansi <<endl;
        }
    return;
}
void siuu(){
    int n; cin >>n;
    v.clear();
    v.resize(n+1);
    fl(2,n+1){
        ll x;cin>> x;
        v[x].pb(i);
    }
    if(n==1){
        string s; cin >> s;
        if(s[0]==s[1]){cout<<0<< endl;}
        else cout << 1 << endl;
        return;
    }
    color.assign(n+1,0);
    string s; cin>>s;
    // fl(1,n+1){
    //     cout << i <<":  ";
    //     for(auto x:v[i])cout << x <<' ';
    //     cout << endl;
    // }
    fl(0,n){
        if(s[i]=='W')color[i+1]=1;
    }
    blk=ansi=wt=0;
    dfs(1);
    cout << ansi << endl;
    
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    //seive(); 

    int q=1;
    cin >> q;

    while (q--) {
        siuu();
    }
}