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
    ll n , k ; cin >> n >> k ;
    vll v(n);fl(0,n)cin >> v[i];
    if(k>=3){
        cout <<0 << endl; return;
    }
    
    sort(all(v));
    ll ansii=v[0];
    //vll gg= v,gg2;
    
    fl(1,n)ansii= min(ansii,v[i]-v[i-1]);
    if(k==1){
        cout << ansii<<endl; return;
    }
    fl(0,n){
        flj(i+1,n){
            ll ss= v[j]-v[i];
            int it = upper_bound(v.begin(), v.end(), ss)-v.begin();
            if(it<n)ansii=min(ansii,abs(v[it]-ss));
            if(it>0)ansii=min(ansii,abs(ss-v[it-1]));
            if(ansii==0){
                cout <<0 << endl; return;
            }

        }
    }
    
    cout << ansii<<endl;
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