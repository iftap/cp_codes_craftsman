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

void siuu(){
    ll b ,c , d; cin >> b >> c >>d;
    ll a =0;
    fl(0,62){
        ll gg =(1LL<<i);
        if((gg)&d){
            if((gg&b)){// 101  111
                continue; 
            }
            else{
                if(c&gg){// 0 1 1 imp
                    cout << -1 << endl;return;
                }
                //001
                a|=gg;
            }
        }
        else{//--0
            if(b&gg){//1-0
                if(c&gg)a|=gg;//110
                else{//100
                    cout << -1 << endl;return;
                }
            }
            //000 010 
        }
    }
    cout << a << endl;

} 
 
int main() { 
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    //seive();
    int t=1;  
    
    cin >> t; 
    while (t--) { 
        siuu(); 
    } 
 
    return 0; 
}

