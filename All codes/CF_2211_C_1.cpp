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


void siuu(){
    
    ll n , k,x ; cin >> n >> k ;
    vll v(n+1),pos(n+2),b(n+2),mp2(n+2);
    map<ll,ll>mp;
    fl(1,n+1){
        cin >> v[i];
        pos[v[i]]=i;
    }
    bool gg =1;
    ll s= n-k;
    fl(1,n+1){
        cin >> b[i];
        if(b[i]==-1 )continue;
        mp[b[i]]++;
        if(b[i]==v[i])continue;

        if(i<=(n-k) || i>k)gg=0;
        if(pos[b[i]]<=(n-k) || pos[b[i]]>k)gg=0;
        
        
    }
    fl(1,n+1){
        if(mp[i]>1)gg=0;
    }

    if(gg)cy;
    else cn;
}



///  1  2  4 3    5  6
///  0  0  3 0    0  0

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