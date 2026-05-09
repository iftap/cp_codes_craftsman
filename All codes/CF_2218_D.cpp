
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
static const int N = 1000;
vll pr_div;
ll M=1000000;
vector<bool> isprm(M+9,1);
void seive(){
    isprm[0] = isprm[1] = 0;
    for(ll i =2;i*i<M;i++){
        if(isprm[i]){
            for(ll j = i*i;j<=M;j+=i){
                isprm[j]=0;
            }
        }
    }
    fl(2,M){
        if(isprm[i])pr_div.pb(i);
    }
}

void siuu(){
   ll n ; cin >> n ;
   cout << 1 <<' ';
   n--;
   if(n==0){cout << endl;
   return;}
   cout << 2 << ' ';
   n--;
   if(n==0){cout << endl;
    return;}
    ll heda = 1;
   ll temp = n;
   ll gc =2;
    ll gg=1;
    ll ss=pr_div[gg];
    ll aa= 2;
    ll sp=2;
    fl(0,n){
        cout <<pr_div[i]*pr_div[i+1]<<' ';
    }
    cout << endl;
    // cout << pr_div[gg] <<' ' <<gc<< endl;
    // cout << endl;
//    cout <<pr_div.sz<<endl;
} 
 
int main() { 
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    seive();
    int t=1;  
    
    cin >> t; 
    while (t--) { 
        siuu(); 
    } 
 
    return 0; 
}


