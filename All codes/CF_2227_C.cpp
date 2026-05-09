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

bool check(int n,int pos){
    return (bool)(n&(1<<pos));
}
int Set(int n, int pos){
    return n=n |(1<<pos);
}
vll primes;
const int N=1e8;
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

bool chk(ll gg){
    fl(0,primes.sz){
        if(gg%primes[i]==0)return 1;
        if(primes[i]*primes[i] > gg)break;
    }
    return 0 ;
}

/// @brief  main code
ll md = 1e9+7;

vll v;
bool isp(ll l,ll r){
    while(l<r) {
        if(v[l] != v[r])return 0;
        l++;
        r--;
    }
    return 1;
}

void siuu( ){
   ll n ; cin >> n; 
   v.assign(2*n,0);
   fl(0,2*n)cin >> v[i];
   /// case 1 
   if(n==2){
    if(v[2]==v[0] || v[1]==v[2])cout << 2 << endl;
    else cout << 1<< endl;
    return;
   }

   // zero chk
   ll f=0,l=0; 
   fl(0,2*n){
    if(v[i]==0){
        f=i;break;
    }
   }
   for(ll i =2*n-1;i>=0;i-- ){
    if(v[i]==0){
        l =i ; break ;
    }
   }
   ll ansi = 1;
   if(isp(f,l)){
    ll aa=f,bb= l;
    f--;l++;
    while(f>=0&& l<2*n){
        if(v[f]!=v[l]){
            f++;l--;
            break;
        }
        f--;l++;
    }
    map<ll,ll>mp;
    fl(f,l+1){
        mp[v[i]]++;
    }
    ll tmp =0;
    fl(0,n){
        if(mp[i]==0){
            tmp=i;break;
        }
        tmp= i+1;

    }
    cout << max(tmp,ansi)<< endl;
    return;
   }

   ll lef = l-1,rig = l+1;
    while(lef>=0&& rig<2*n){
        if(v[lef]!=v[rig]){
            lef++;rig--;
            break;
        }
        lef--;rig++;
    }
    map<ll,ll>mp;
    fl(lef,rig+1){
        mp[v[i]]++;
    }
    ll tmp =0;
    fl(0,n+1){
        if(mp[i]==0){
            tmp=i;break;
        }
        tmp= i+1;
    }


    ////

    mp.clear();
    lef = f-1,rig = f+1;
    while(lef>=0&& rig<2*n){
        if(v[lef]!=v[rig]){
            lef++;rig--;
            break;
        }
        lef--;rig++;
    }
    //map<ll,ll>mp;
    fl(lef,rig+1){
        mp[v[i]]++;
    }
    ll tmp2 =0;
    fl(0,n+1){
        if(mp[i]==0){
            tmp2=i;break;
        }
        tmp2= i+1;
    }

    ansi = max(ansi,tmp);
    ansi = max(ansi,tmp2);

    cout << ansi << endl;



    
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