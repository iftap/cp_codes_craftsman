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

bool check(int n,int pos){
    return (bool)(n&(1<<pos));
}
int Set(int n, int pos){
    return n=n |(1<<pos);
}
vll primes;
const int N=1e6;
int status[(N/32)+2];
void seive(){
    int i , j ,sqrtN;
    sqrtN=int(sqrt(N));
    for(i = 3;i<=sqrtN;i+=2){
        if(check(status[i/32],i%32)==0){//prime
            for(j=i*i;j<=N;j+= 2*i) status[j/32]=Set(status[j/32],j%32);
        }
    }
    primes.pb(2);
    for (int i = 3; i <= N; i += 2) {
        if (!check(status[i/32], i%32))
            primes.pb(i);
    }
}
void siuu(){
    ll n ; cin >> n ;
    vector<vector<int>>v(n);
    map<ll,vector<pair<int,int>>>mp;
    ll maxi=0;
    fl(0,n){
        ll x; cin >> x;
        v[i].resize(x);
        map<ll,ll>tk;
        for(ll j =x-1;j>=0;j--){
            cin >> v[i][j];
            if(!tk[v[i][j]])mp[v[i][j]].pb({j,i});
            tk[v[i][j]]++;
            maxi=max(maxi,1LL*v[i][j]);
        }
    }
    map<ll,ll>taken,t2;
    fl(1,maxi){
        if(taken[i])continue;
        if(mp[i].sz==0)continue;
        sort(all(mp[i]));
        flj(0,mp[i].sz){
            if(t2[mp[i][j].ss])continue;
            for(auto x:v[mp[i][j].ss]){
                if(taken[x])continue;
                cout << x <<' ';
                taken[x]++;
            }
            break;
        }
    }
    cout << endl;

   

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

