#include <bits/stdc++.h> 
#include <bitset>
using namespace std; 
#define all(v) v.begin(), v.end() 
#define rall(v) v.rbegin(), v.rend() 
#define cy cout << "YES\n" 
#define cn cout << "NO\n" 
#define fl(i,a,b) for(ll i=a;i<b;i++) 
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
    ll n ; cin >>n;
    vll v(n);
    fl(i,0,n)cin  >>v[i];
    sort(all(v));
    vll gg(2*1e5+1,0);
    ll old=0;
    fl(i,0,n){
        ll gm= n-i;
        if(i>0){
            if(v[i]==v[i-1]){
                // gg[v[i]-1]++;
                // if(gg[v[i]-1]>9)gg[v[i]]=gg[v[i]-1]/10;
                // gg[v[i]-1]=gg[v[i]-1]%10;
                continue;
            }
        }
        fl(j,old,v[i]){
            gg[j]+= gm;
            if(gg[j]>9)gg[j+1]=gg[j]/10;
            gg[j]=gg[j]%10;
        }
        old=v[i];
        if(i==n-1){
            if(gg[v[i]]>9){
                ll sk=gg[v[i]];
                gg[v[i]]=gg[v[i]]%10;
            }
        }
    }
    reverse(all(gg));
    vll ansi;
    bool sts=0;
    fl(i,0,gg.sz){
        if(sts)ansi.pb(gg[i]);
        else{
            if(gg[i]!=0){
                sts=1;
                ansi.pb(gg[i]);
            }
        }
    }
    ll sk=ansi[ansi.sz-1];
    if(sk>9){
        while(sk>0){
        ansi.pb(sk%10);
        sk/=10;
    }
    }
    for(auto x:ansi)cout << x;
    
    
} 
 
int main() { 
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    //seive();
    ll t=1;  
   // cin >> t; 
    while (t--) { 
        ottarmarebap(); 
    } 
 
    return 0; 
}