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
    ll n ; cin >> n ;
    vll v(n);
    fl(0,n){
        cin >> v[i];
    }
    map<ll,ll>mp;
    ll ansi=0;
    mp[v[0]]=1;
    fl(1,n){
        mp[v[i]]=i+1;
        if(mp[v[i]-1]<=i &&mp[v[i]-1]!=0){
            if(v[i-1]<(v[i]-1)){
                mp.clear();
                mp[v[i]]=i+1;
                continue;
            }
            ansi++;
        }
        else mp.clear();
        mp[v[i]]=i+1;
    }
    cout << n-ansi << endl;

    
    // ll ansi =0;
    // fl(0,n-1){
    //     if((v[i+1]-1)==v[i]){
    //         while((v[i+1]-1)==v[i]){
    //             ansi++;
    //             i++;
    //             if(i==n-1)break;
    //         }
    //     }
    //     //if(i==(n-1))break;
    // }
    // cout << n-(ansi) << endl;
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

