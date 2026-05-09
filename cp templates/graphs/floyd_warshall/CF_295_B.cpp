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
const int N=510,INF=1e9+10;
ll dist[N][N];

void siuu(){
    ll n ; cin >> n ;
    fl(1,n+1){
        flj(1,n+1)cin >> dist[i][j];
    }
    vll del(n);
    fl(0,n)cin >> del[i];
    reverse(all(del));
    vll ans;
    for(ll k =0;k<n;k++){
        ll kk= del[k];
        fl(1,n+1){
            flj(1,n+1){
               ll newd=  dist[i][kk]+dist[kk][j];
               dist[i][j]=min(dist[i][j],newd);
            }
        }
        ll sum =0;
        fl(0,k+1){
            flj(0,k+1){
                sum+= dist[del[i]][del[j]];
            }
        }
        ans.pb(sum);
    }
    reverse(all(ans));
    for(auto x:ans)cout << x <<' ';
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

