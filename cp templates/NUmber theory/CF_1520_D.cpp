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

void siuu(){
    ll n,k ; cin >> n ;
   // vll v(n);
    vll v(n);
    set<ll>st;
    map<ll,ll>mp;
    fl(0,n){
        cin >> v[i];
        ll gg= v[i]-i+(3*n);
        v[i]= v[i]-i;
        mp[gg]++;
        st.insert(gg);
    }
   // fl(0,n)cout << v[i]<< ' ';
    //cout << endl;
    ll ansi =0;
    for(auto x:st){
       // cout << x << ' '<< mp[x]<< endl;
        ansi += (mp[x]*(mp[x]-1)/2);
    }
    cout << ansi << endl;
    //3 5 1 4 6 6
    //2 3 -2 0 1 0
    //1 6 3 4 5 6
    // 0 -4 0 0 0 0
    
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    //ieve(); 

    int q;
    cin >> q;

    while (q--) {
        siuu();
    }
}