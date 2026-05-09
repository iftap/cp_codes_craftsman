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



// ll good(ll x,ll ss){
//     if(x==(n-1))return 0;
//     ll a =(good(x+1,ss));
//     ll b= good(x+1,v[x]);

//     return(min(good(x+1,ss),good(x+1,v[x])));



// }
void siuu(){
   ll n ; cin >> n;
   vll v(n);
   string s; cin>>s;
   map<char,ll>mp,mp2;
   ll cnt=0,cc=0;
   char gg=s[0];
   if(n%2){
    cn;return;
   }
   vector<char>bal;
   //bal.pb(s[0]);
   fl(0,n){
    if(bal.sz==0){
        bal.pb(s[i]);continue;
    }
    if(s[i]==bal.back())bal.pop_back();
    else bal.pb(s[i]);
   }
   if(bal.sz==0){
    cy;
   }
   else cn;

//    fl(0,n){
//     if(mp[s[i]])continue;
//     mp[s[i]]=i;
//    }
//    for(ll i = n-1;i>=0;i--){
//     if(mp2[s[i]])continue;
//     mp2[s[i]]=i;
//    }
//    vll gg(n,0);
//    map<char,ll>mapi;
//     cnt=0;
//    fl(0,n){
//     if(mapi[s[i]]==1)cnt--,mapi[s[i]]=0;
//     else{
//         cnt++;
//         mapi[s[i]]=1;
//     }
//     gg[i]=cnt;
//    }
//    cout << s << endl;
//    fl(0,n)cout <<gg[i];

//    map<char,ll>used;
//    fl(0,n){
//     if(used[s[i]])continue;
//     cout << s[i]<<' '<<mp[s[i]]<<' '<<mp2[s[i]]<<endl;
//     // if(mp[s[i]]==(mp2[s[i]]+1)){
//     //     used[s[i]]++;
//     //     continue;
//     // }
//     // cn;return;
//    }
//    cy;

    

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
