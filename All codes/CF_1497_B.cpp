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
    ll n,k ; cin >> n>>k ;
   // vll v(n);
    vll v(n);
    set<ll>st;
    map<ll,ll>mp;
    fl(0,n){
        cin >> v[i];
        ll gg= v[i]%k;
        mp[gg]++;
        st.insert(gg);
    }
    ll gm = 0;
    map<ll,ll>mp2;
    for(auto x:st){
        if(mp2[x]>0)continue;
        if(x==0){
            gm++;
            continue;
        }
        if(k%2==0 && x==k/2){
            gm++; mp2[x]++;continue;
        }
        if(mp[k-x]>0){
            mp2[x]++;
            mp2[k-x]++;
            gm++;
            ll ss=(max(mp[x],mp[k-x])-min(mp[x],mp[k-x]));
            if(ss>1)gm+= (ss-1);
        }
        else{
             mp2[x]++;
             gm+= mp[x];
        }

    }
    cout << gm << endl;
    
    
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