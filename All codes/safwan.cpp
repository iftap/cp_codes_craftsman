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
const int M=1e9+7;
ll n;
vll dp;

void siuu(){
    ll n , m , q ; cin >> n >> m >> q;
    vector<vector<int>> mp(m+1) ;
    vll disc(m+1);
    //set<ll>st;
    fl(0,n){
        ll a , b; cin >> a >> b ;
        mp[b].pb(a);
        //st.insert(b);
    }
    fl(0,m)cin >> disc[i+1];
    ll ansi = 0 ;
    vll temp;
    fl(1,m+1){
        if(mp[i].sz==0)continue;
        sort(all(mp[i]));
        for(auto ele: mp[i]){
            if(disc[i]>0){
                if(disc[i]>=ele){
                    disc[i]-=ele;
                    ansi++;
                    continue;
                }
                else{
                    ele-= disc[i];
                }
            }
            temp.pb(ele);
        }
    }
    sort(all(temp));
    ll gg= temp.sz;
    vll last(gg+1,0);
    fl(0,gg){
        //cout << temp[i]<<' ';
        last[i+1]= last[i]+temp[i];
        //cout << last[i+1]<<' ';
    }

    while(q--){
        ll a; cin >> a ;
        ll l =1, r= gg+1;
        ll m ; 
        ll tt=0;
        if(a>= last[gg]){
            cout <<ansi+gg<<endl;continue;
        }
        while(l<=r){
            m = (l+r)>>1;
            if(last[m]<=a){
                tt= m;
                l=m+1;
            }
            else r= m-1;
        }
        cout << ansi+tt<< endl;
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