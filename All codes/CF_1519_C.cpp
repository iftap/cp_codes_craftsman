#include <bits/stdc++.h> 
#include <bitset>
using namespace std; 
#define all(v) v.begin(), v.end() 
#define rall(v) v.rbegin(), v.rend() 
#define cy cout << "YES\n" 
#define cn cout << "NO\n" 
//#define fl(i,a,b) for(ll i=a;i<b;i++)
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
    ll n ; cin >> n;
    vll in(n),val(n);
    set<ll>st;
    map<ll,ll>inc;
    fl(0,n){
        cin >> in[i];
        st.insert(in[i]);
        inc[in[i]]++;
    }

    fl(0,n)cin >> val[i];
    vector<pair<ll,ll>>vp;
    vector<pair<ll,ll>>pairr;
    fl(0,n){
        vp.pb({val[i],in[i]});
    }
    sort(rall(vp));
    map<ll,vll> vv;
    for(auto x:st){
        vv[x].pb(0);
        pairr.pb({inc[x],x});
    }
    sort(rall(pairr));
    vll ansi(n+1);
    

    
    fl(0,n){
        vv[vp[i].ss].pb(vv[vp[i].ss].back()+vp[i].ff);
    }

    //sort(rall(vv));
    //for(auto x:st){
        
        fl(1,n+1){
            ll tmp=0;
            flj(0,pairr.sz){
               ll gg= (vv[pairr[j].ss].sz-1)/i *i;
               if(gg==0)break;
               tmp+= vv[pairr[j].ss][gg];

            }
            cout << tmp<<  " ";
        }
    //}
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