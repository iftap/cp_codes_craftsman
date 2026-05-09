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
ll md = 1e9+7;

vll v;
bool isp(ll l,ll r){
    //cy;
    while(l<r) {
        if(v[l] != v[r])return 0;
        l++;
        r--;
    }
    //cy;
    return 1;
}

void siuu( ){
   double aa=6.0*6*6;
   ll a,b,c,d,e,f,g,h,k,j;
   a=b=c=d=e=f=g=h=k=0;
   fl(0,6){
    int cc;cin >> cc;
    if(cc==4)a++;
    if(cc==5)b++;
    if(cc==6)c++;
   }
   fl(0,6){
    int cc;cin >> cc;
    if(cc==4)d++;
    if(cc==5)e++;
    if(cc==6)f++;
   }
   fl(0,6){
    int cc;cin >> cc;
    if(cc==4)g++;
    if(cc==5)h++;
    if(cc==6)k++;
   }
   double bb=0;
   //cout << a <<b << c <<d <<e <<f <<g <<h <<i ;
   bb= ((a*e*k)+(a*f*h)+ (b*d*k)+(b*f*g)+ (c*d*h)+(c*e*g))*1.0;
   //cout << bb << endl;
   cout << fixed << setprecision(10) << bb / aa << endl;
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