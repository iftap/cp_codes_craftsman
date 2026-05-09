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
vll gg,v;
ll n ; 
vll crap;
ll ansi=1;
void good(ll k){
    if(gg[k]){
        ansi+= crap[k];return;
    }
    ll temp = ansi;
    //ansi++;
    ll sts= ansi;
    for(ll m=2*k;m<=n;m+=k){
        if(v[m]>v[k]){
            temp=sts;
            good(m);
            crap[k]= max(ansi-temp,crap[k]);
            gg[m]=1;
            ansi=sts;
            
        }
    }
    gg[k]=1;
    crap[k]= max(ansi-temp,crap[k]);
    ansi=sts+crap[k];
}
void ottarmarebap(){
    cin >> n ;
    v.resize(n+1,0);
    fl(1,n+1)cin >> v[i];
    gg.resize(n+1,0);
    crap.resize(n+1,1);
    ll sss=0;
    fl(2,n+1){
        if(gg[i])continue;
        ansi=0;
        //cout << i <<' ';
        good(i);
        if(v[i]>v[1])ansi++;
        sss=max(ansi,sss);
        //cout << ansi << endl;
    }
    cout << max(sss,1LL) << endl;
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