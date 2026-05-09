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
    vll gg(n+1,0);
    ll ss = 63 - __builtin_clzll(n);
    //cout <<(1<<ss)<<endl;
    // fl(1,n){
    //     //gg[i]=i^((1<<ss+1)-1);
    //     //mp[gg[i]]++;
    //     gg[i]=i^(7);
    // }
    // gg[n]=1;
    // //gg[1]=(1<<ss);
    // //fl(1,n+1)cout << gg[i]<<' ';

    // if(n%2==0){
    //     
    // }
    // fl(1,n+1){

    // }
    vll gg2(n+1,0);
    ll sts=(1<<ss)-1;
    fl(1,(1<<ss)){
        gg[i]=sts^i;
        gg2[sts^i]=i;
    }
    gg[sts]=n^sts;
    if((n^sts)<n)gg[gg2[n^sts]]=sts;
    fl(sts,n){
        ll temp = i^n;
        if(temp<=sts){
            gg[gg2[temp]]=i;
            gg[i]=temp;
        }
    }
    vll cnt((1<<(ss+1)),0);
    // fl(1,n){
    //     //gg[i]=i^((1<<ss+1)-1);
    //     //mp[gg[i]]++;
    //     if(gg[i]>n ){
    //         cout << -1 << endl;return;
    //     }
    //     cnt[gg[i]]++;
    //     if(cnt[gg[i]]>1){
    //         cout << -1 << endl;return;
    //     }
    // }
    gg[n]=n;
    fl(1,n+1)cout << gg[i]<<' ';
    cout << endl;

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