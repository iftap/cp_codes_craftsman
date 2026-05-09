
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
ll M=2*1e5+1;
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
    
    ll n ; cin >> n ;
    vll v(n) ;
    //map<ll,ll>mp;
   // vector<map<int,int>> mapi(n+1);
    set<int>st;
    ll ansi =0; 


    fl(0,n){
        cin >> v[i];
    }
    fl(0,n){
        cin >> v[i];
    }

    fl(1,n-1){
        
        ll com = __gcd(v[i+1],v[i-1]);
        com =__gcd(v[i],com);
        ll temp = v[i]/com;
        ll lef= __gcd(temp,v[i-1]/com);
        ll rig = __gcd(temp,v[i+1]/com);
        ll x = lef* rig *com;
        if(x<v[i])ansi++;
    }
    if(__gcd(v[0],v[1])<v[0])ansi++;
    if(__gcd(v[n-1],v[n-2])<v[n-1])ansi++;

    cout << ansi << endl;
    //cout << pr_div.sz<< endl;
    // fl(0, n){
    //     cin >> v[i];
    //     ll temp = v[i];

        
    //     if(temp <= M && isprm[temp]){
    //         mapi[i][temp] = 1;
    //         continue;
    //     }
    //     while(temp > 1){
    //         flj(0, pr_div.sz){
    //             if(pr_div[j] * pr_div[j] > temp) break; 
    //             if(temp % pr_div[j] == 0){
    //                 ll cnt = 0;
    //                 while(temp % pr_div[j] == 0){
    //                     cnt++;
    //                     temp /= pr_div[j];
    //                 }
    //                 mapi[i][pr_div[j]] = cnt;
    //             }
    //         }
    //         if(temp > 1){
    //             mapi[i][temp]++;
    //             break;
    //         }
    //     }
    // }
    // fl(0, n){
    //     cin >> v[i];
    // }
    // if(n == 1){
    //     cout << 1 << "\n";
    //     return;
    // }
    // fl(1,n-1){
    //     for(auto gm :mapi[i]){
    //         if(gm.ss==0)continue;
    //         ll left = mapi[i+1][gm.ff];
    //         ll right = mapi[i-1][gm.ff];
    //         if(gm.ss<= left || gm.ss<= right )continue;
    //         else{
    //             ansi++;
    //             break;
    //         }
    //     }
    // }
    // for(auto gm :mapi[0]){
    //     if(gm.ss==0)continue;
    //     if(gm.ss<= mapi[1][gm.ff])continue;
    //     else{
    //         ansi++;break;
    //     }
    // }
    // for(auto gm :mapi[n-1]){
    //     if(gm.ss==0)continue;
    //     if(gm.ss<= mapi[n-2][gm.ff])continue;
    //     else{
    //         ansi++;break;
    //     }
    // }
    // // for(auto x:st){
    // //     ll cc=0;
    // //     fl(0,n){
    // //         if(v[i]%x)continue;
    // //         ll cnt = 0;
    // //         while(v[i]%x==0){
    // //             v[i]/=x;
    // //             cnt++;
    // //         }
    // //         if(cnt==mp[x])cc++;
    // //     }
    // //     if(cc==1)ansi++;
    // // }
    // // fl(0,n){
    // //     for(auto x:st){
    // //         if(v[i]%x)continue;
    // //         if(x*x > v[i])break;
    // //         ll cnt=0;
    // //         while(v[i]%x==0){
    // //             v[i]/=x;
    // //             cnt++;
    // //         }
    // //         if(cnt>mp[x]){
    // //             ansi++;break;
    // //         }
    // //     }
    // // }
    // cout << ansi << endl;




}



///  1  2  4 3    5  6
///  0  0  3 0    0  0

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
