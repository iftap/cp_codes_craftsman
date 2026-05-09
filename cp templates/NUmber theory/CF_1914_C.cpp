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

void ottarmarebap(){
    ll n ,k; cin >> n>>k ;
    vll a(n),b(n),mx(n),pf(n);
    fl(0,n)cin >> a[i];
    fl(0,n)cin >>b[i];
    mx[0]=b[0];
    pf[0]=a[0];
    fl(1,n){
        pf[i]=pf[i-1]+a[i];
        mx[i]= max(mx[i-1],b[i]);
    }
    // fl(0,n )cout << pf[i]<<' ';
    //  cout << endl;
    //  fl(0,n)cout << mx[i]<<' ';
    //  cout << endl;
    ll ansi =0;
    ll st= min(k,n);
    fl(1,st+1){
        
        ansi=max(pf[i-1]+((k-i)*mx[i-1]),ansi);
        //cout << i << ' '<<(pf[i-1]+((k-i)*mx[i-1]))<<endl;
    }
    cout << ansi << endl;
    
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