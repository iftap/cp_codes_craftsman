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
    ll n ,m; cin >> n>>m;
    ll c2=0,c5=0;
    ll temp=n;
    while(temp%2==0&& temp>0){
        temp/=2;c2++;
    }
    while(temp%5==0 && temp>0){
        temp/=5;c5++;
    }
    ll xx=1;
   
        while((xx*2)<=m && c2<c5){
            xx*=2;c2++;
        }
        while((xx*5)<=m && c5<c2)xx*=5,c5++;
        while((xx*10)<=m)xx*=10;
        
        if(xx==1)cout << m*n << endl;
        else {
            if(m/xx >0)xx= (m/xx)*xx;
            cout << xx* n << endl;
        }
    
   
    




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