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

void siuu(){
    ll n ; cin >> n ;
    ll root;
    vll cld(n+1),inf(n+1);
    vll is_infected(n+1,0);
    fl(1,n+1){
        ll p , c; cin >> p >> c;
        if(p==-1){
            if(c==1)is_infected[i]=1;continue;
        }
        cld[p]++;
        
        if(c==1){
            inf[p]++;
            is_infected[i]=1;
        }
    }
    vll gg;
    fl(1,n+1){
        if(is_infected[i]){
            if(inf[i]==cld[i])gg.pb(i);
        }
    }
    if(gg.sz==0)cout <<-1<<endl;
    else{
        fl(0,gg.sz)cout << gg[i]<<' ';
        cout <<endl;
    }
} 
 
int main() { 
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    //seive();
    ll t=1;  
    //cin >> t; 
    while (t--) { 
        siuu(); 
    } 
 
    return 0; 
}