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
ll ans=0,n;
vector<vector<ll>> ver;
vll inf,vis;
void dfs(){

}
void ottarmarebap(){
    ll n ; cin >> n ;
    ll k ; cin >>k;
    vector<string>vs;
    fl(0,n){
        string s; cin >> s;
        vs.pb(s);
    }
    vll ansi(n,0);
    if(vs[n-1][k-1]=='#'){
        fl(0,n)cout << ansi[i];
    cout << endl;return;
    }
    fl(0,n){
       // cout << i << ' '<<(n-abs((i+1)-k))<< endl;
        if(vs[0][i]=='.')ansi[i]=1;
        else{
            bool ss =1;
            for(ll j =n-1;j>=(n-abs((i+1)-k));j--){
                if(vs[j][i]=='#'){
                    ss=0;
                    break;
                }
            }
            if(ss)ansi[i]=1;
        }
    }
    fl(0,n)cout << ansi[i];
    cout << endl;
} 
 
int main() { 
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    //seive();
    ll t=1;  
    cin >> t; 
    while (t--) { 
        ottarmarebap(); 
    } 
 
    return 0; 
}