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


static const int N = 200001;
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

ll cd(ll n){
    if (n == 0) return 1;  
    ll cnt = 0;
    for (ll i = 1; i * i <= n; i++) {
        if (n % i == 0) { cnt++; if (i != n/i) cnt++; }
    }
    return cnt % 676767677;
}

void siuu(){
    int x, y ; cin >> x>>y;
    ll m =676767677;
    ll gc = __gcd(x,y);
    ll ansi=1;
    cout << cd(abs(x - y)) << "\n";
    // if(gc==1){
    //     if(x%2==y%2 && x!=y)ansi++;

    //     cout << ansi << endl;
    //     fl(0,x)cout << 1 << " ";
    //     fl(0,y)cout << -1 << ' ';
    //     cout << endl;
    //     return;
    // }

    // ll gc2=gc;
    //     fl(0,pr_div.sz){
    //         ll cnt=0;
    //         while(gc%pr_div[i]==0){
    //             cnt++;
    //             gc/=pr_div[i];
    //         }
    //         ansi= (ansi*(cnt+1))%m;
    //         if(pr_div[i]*pr_div[i]>gc)break;
    //     }
    
    // if(gc>1){
    //     ansi = (ansi*2)%m;
    // }

    // cout << ansi << endl;

    fl(0,x)cout << 1 << " ";
        fl(0,y)cout << -1 << ' ';
    cout << endl;

    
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

