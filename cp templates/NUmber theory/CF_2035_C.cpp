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
    ll n ; cin >>n ;
    if(n%2){
        cout << ((n&(n-1))|1LL)<<endl;
        fl(2,n-1){
            if(i==3)continue;
            cout << i <<' ';
        }
        cout <<"1 3 "<< n-1 <<' '<< n<<endl;;
        return;
    }
    if((n&(n-1))==0){
        int pos = 31 - __builtin_clz(n);
        cout << (1<<(pos+1))-2<<endl;
        fl(1,n+1)cout <<i <<' ';
        cout << endl;
        //cout <<((14&15)|16);
        return;
    }
    int pos = 31 - __builtin_clz(n);
    cout << (1<<(pos+1))-1<<endl;
    ll gg= (1<<pos);
    gg--;
    ll ss = n^((1<<(pos+1))-1);
    fl(1,n){
        if(i==ss ||i==gg)continue;
        cout << i << ' ';
    }
    cout << ss<<' ' <<gg<<' '<< n<< endl;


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

