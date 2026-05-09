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

/*
5 1 3
1 |3 5| 2 4

*/

// ll good(ll x,ll ss){
//     if(x==(n-1))return 0;
//     ll a =(good(x+1,ss));
//     ll b= good(x+1,v[x]);

//     return(min(good(x+1,ss),good(x+1,v[x])));



// }
void siuu(){
    ll n ,x,y; cin >> n>>x>>y;
    vll v(n+1);
    vll out,in;
    ll om=n+1,im=n+1,oi=-1,ii=-1;
    fl(1,n+1){
        cin>>v[i];
        if(i<=x|| i>y){
            out.pb(v[i]);
            if(v[i]<om)om=v[i],oi=out.sz-1;
        }
        else{
            in.pb(v[i]);
            if(v[i]<im)im=v[i],ii=in.sz-1;
        }
    }
    if(out.sz==0){
        fl(ii,in.sz)cout <<in[i]<<' ';
        fl(0,ii)cout <<in[i]<<' ';
        cout << endl;return;
    }
    if(in.sz==0){
        fl(0,out.sz)cout<<out[i]<< ' ';
        //fl(0,oi)cout << out[i]<<' ';
        cout << endl;return;
    }
    ll last=-1;
    fl(0,out.sz){
        if(out[i]>im){
            break;
        }
        last=i;
        cout <<out[i]<< ' ';
    }
    fl(ii,in.sz)cout <<in[i]<<' ';
    fl(0,ii)cout <<in[i]<<' ';
    fl(last+1,out.sz)cout << out[i]<<' ';
    // vll gg;
    // fl(0,oi)gg.pb(out[i]);
    // if(last!=-1){
    //     fl(last,out.sz)gg.pb(out[i]);
    // }
    // om=n+1;
    // oi=-1;
    // fl(0,gg.sz){
    //     if(gg[i]<om)om=gg[i],oi=i;
    // }
    // fl(oi,gg.sz)cout <<gg[i]<<' ';
    // fl(0,oi)cout <<gg[i]<<' ';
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


//3| 2|1