#include <bits/stdc++.h> 
#include <bitset>
using namespace std; 
#define all(v) v.begin(), v.end() 
#define rall(v) v.rbegin(), v.rend() 
#define cy cout << "Yes\n" 
#define cn cout << "No\n" 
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


/// @brief  main code
ll md = 998244353;
vll fc(3*1e5+0,0);

void siuu( ){
   string s ; cin >> s ;
   char ss= s[s.sz-1];
   s+=ss;
   vll gg;
   ll cnt =1;
   fl(1,s.sz){
    if(s[i]!=s[i-1]){
        cnt++;continue;
    }
    else{
        gg.pb(cnt);
        cnt=1;
    }
   }
   //gg.pb(cnt);
   sort(rall(gg));
   //fl(0,gg.sz)cout << gg[i]<<' ';
//    fc[1]=1;
//    fl(2,gg[0]+2){
//         fc[i]= (fc[i-1]*i)%md;
//    }
   ll ansi = s.sz-1;
   fl(0,gg.sz){
    ll skr= ((gg[i]*(gg[i]-1))/2)%md;
    ansi = (ansi+skr)%md;
   }
   cout << ansi%md << endl;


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