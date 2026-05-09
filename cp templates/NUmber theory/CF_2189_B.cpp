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
    ll n , x; cin >> n >> x;
    ll gg=0;
    //vector<pair<ll,ll> >rl;
    ll aa=0,bb=0,cc=0,rl=-1;
    bool y=0;
    fl(0,n){
        ll a , b , c;
        cin >> a >> b >> c;
        gg+=a*(b-1);
        if((a*b-c)>rl){
            rl = a*b-c;
        }
    }
    if(gg>=x){
        cout << 0 << endl;return;
    }
    //sort(rall(rl));
    //fl(0,rl.sz){
        if(gg+rl>=x){
            cout << 1 << endl;return;
        }
    //}
    
    if(rl<=0){
        cout<<-1<<endl;return;
    }
    ll cnt=LLONG_MAX;
    // gg+=(aa-cc);
    // cnt++;
    // if(gg>=x){
    //     cout << cnt << endl;return;
    // }
    // 
    ll gm = ((x-gg)+rl-1)/rl;

    //cnt+= (x-gg)/rl[0].ff;
    cout << gm<< endl;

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