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


ll ssr;
void siuu(){
    ll n; cin >> n;
    vll p(n),a(n);
    map<ll,ll> mp;
    fl(0,n){
        cin >> p[i];
        mp[p[i]]++;
    }
    fl(0,n)cin >> a[i];
    bool gg = 1;
    vll leg(n,0);
    fl(0,n){
        if(mp[a[i]]==0){
            cn;return;
        }
    }
    map<ll,ll> bar;
    mp.clear();
    ll lawda=0;
    fl(0,n){
        if(a[i]==p[i]){
            mp.clear();
            leg[i]=1;
            lawda =i;
            mp[p[i]]=i;
            continue;
        }
        mp[p[i]]=i;
        
        if(mp[a[i]]==0)continue;
        if(mp[a[i]]>=lawda){
            leg[i]=1;
            lawda=mp[a[i]];
        }
        else{
            cn;return;
        }
        //mp[a[i]]++;
        
        
    }
    mp.clear();
    lawda= n-1;
    for(ll i = n-1;i>=0;i--){
        if(a[i]==p[i]){
            mp.clear();
            leg[i]=1;
            lawda =i;
            mp[p[i]]=i;
            continue;
        }
        mp[p[i]]=i;
        if(mp[a[i]]==0)continue;
        if(mp[a[i]]<=lawda ){
            leg[i]=1;
            lawda=mp[a[i]];
        }
        else{
            cn;return;
        }
        //mp[a[i]]++;
        
        
    }
    sort(all(leg));
    if(leg[0]==1)cy;
    else cn;

} 
 
int main() { 
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    //seive();
    ll t=1;  
    
    cin >> t; 
    while (t--) { 
        siuu(); 
    } 
 
    return 0; 
}