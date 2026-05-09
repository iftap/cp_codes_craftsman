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

void ottarmarebap(){
    vll p={4,8,15,16,23,42};
    vll ans(4);
    fl(0,4){
        cout <<"? "<<i+1 <<' '<<i+2<< endl;
        cout.flush();
        cin >> ans[i];
    }
    // fl(1,4)cout << ans[i]<<' ';
    // cout << endl;
    vll gg(7,0);
    map<ll,vector<ll>>mp;
    map<ll,ll>mp1,mapi;
    for(ll k = 0;k<4;k++){
    bool ss=0;
    fl(0,6){
        
        flj(i+1,6){
            if(p[i]*p[j]==ans[k]){
                //cout <<ans[k]<<" = "<<p[i]<<' '<<p[j]<<endl;
                mp[k+1].pb(p[i]);
                mp[k+1].pb(p[j]);
                mp[k+2].pb(p[j]);
                mp[k+2].pb(p[i]);
                mp1[p[i]]++;
                mp1[p[j]]++;
                ss=1;break;
            }
            
        }
        if(ss)break;
    }
    
}
    cout << "! ";
    
    fl(1,6){
        map<ll,ll>mpp;
        //cout <<i <<' ';
        for(auto x:mp[i]){
            mpp[x]++;
            //cout << x <<' ';
        }
        ///cout << endl;
        
        for(auto x:mp[i])if(mpp[x]==2)gg[i]=x;
    }
    cout << ans[0]/gg[2]<<' ';
    fl(2,5)cout <<gg[i]<<' ';
    cout <<ans[3]/gg[4]<<' ';
    fl(0,6){
        if(mp1[p[i]]==0)cout << p[i];
    }
    cout << endl;
    cout.flush();
} 
// void ottarmarebap(){
//     vll p = {4,8,15,16,23,42};
//     vll ans(4);

//     fl(0,4){
//         cout << "? " << i+1 << " " << i+2 << endl;
//         cout.flush();
//         cin >> ans[i];
//     }

//     vll gg(7,0);
//     // gg[2]= __gcd(ans[0],ans[1]);
//     // gg[3]=__gcd(ans[1],ans[2]);
//     // gg[4]=__gcd(ans[3],ans[2]);
//     // gg[5]= ans[3]/gg[4];
//     // gg[1]= ans[0]/gg[2];

//     map<ll,ll>mp;
//     fl(1,6){
//         cout << gg[i]<<' ';
//         mp[gg[i]]++;
//     }
//     fl(0,6){
//         if(mp[p[i]]==0){
//             cout <<p[i]; break;
//         }
//     }
//     cout << endl;
//     cout.flush();
// }
 
int main() { 
    // ios::sync_with_stdio(false); 
    // cin.tie(nullptr); 
    //seive();
    ll t=1;  
    //cin >> t; 
    while (t--) { 
        ottarmarebap(); 
    } 
 
    return 0; 
}