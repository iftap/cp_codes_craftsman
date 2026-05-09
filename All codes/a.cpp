/*
   _Tonmoy_
*/
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

#define pb      push_back
#define debug   cout<<"check"<<endl;cout.flush();
#define all(x)  (x).begin(),(x).end()
#define endl    '\n'

const ll N=200005;
const ll mod=1000000007;
const ll INF=2e18L+5;
int spf[1000000+9];
// vector<int>primes;
void sieve()
{
    spf[1]=-1;
    
    for(int i=2;i<1e6+9;i++){
        spf[i]=i;
    }
    
    for(int p=2;p*p<1e6+9;p++) {
        if (spf[p]==p) {
            for (int i=p*p;i<1e6+9;i+=p){
                spf[i]=min(spf[i],p);
            }
        }
    }
    
    // for(int i=2;i<1e6+9;i++){
    //     if(spf[i]==i)primes.push_back(i);
    // }
}

void solve(){
    ll n;
    cin>>n;
    ll dp[n+1][4][3][2][2];
    vector<ll>v(n+1);
    for(ll i=1;i<=n;i++)cin>>v[i];
    
    for(ll i=0;i<=n;i++){
        for(ll tu=0;tu<=3;tu++){
            for(ll tre=0;tre<=2;tre++){
                for(ll fv=0;fv<=1;fv++){
                    for(ll sv=0;sv<=1;sv++){
                        dp[i][tu][tre][fv][sv]=0;
                    }
                }
            }
        }
    }
    
    for(ll i=1;i<=n;i++){
        ll c2=0,c5=0,c7=0,c3=0;
        while(v[i]!=1){
            if(spf[v[i]]==2)c2++;
            if(spf[v[i]]==3)c3++;
            if(spf[v[i]]==5)c5++;
            if(spf[v[i]]==7)c7++;
            v[i]/=spf[v[i]];
            
        }
        c2=min(c2,3LL);
        c3=min(c3,2LL);
        c5=min(c5,1LL);
        c7=min(c7,1LL);
        dp[i][c2][c3][c5][c7]++;
        dp[i][c2][c3][c5][c7]%=mod;

        for(ll tu=0;tu<=3;tu++){
            for(ll tre=0;tre<=2;tre++){
                for(ll fv=0;fv<=1;fv++){
                    for(ll sv=0;sv<=1;sv++){

                        dp[i][tu][tre][fv][sv]+=dp[i-1][tu][tre][fv][sv];
                        dp[i][tu][tre][fv][sv]%=mod;
                        ll tu2=tu+c2;
                        tu2=min(tu2,3LL);
                        ll tre2=tre+c3;
                        tre2=min(tre2,2LL);
                        ll fv2=fv+c5;
                        fv2=min(fv2,1LL);
                        ll sv2=sv+c7;
                        sv2=min(sv2,1LL);
                        dp[i][tu2][tre2][fv2][sv2]+=dp[i-1][tu][tre][fv][sv];
                        dp[i][tu2][tre2][fv2][sv2]%=mod;
                    }
                }
            }
        }
    }
    
    cout<<dp[n][3][2][1][1]<<endl;
}

int32_t main(){  
    
    ios::sync_with_stdio(false);cin.tie(nullptr);
    sieve();
    int t=1;
    // cin>>t;
    for(int i=1;i<=t;i++){
        solve();
    }
    
    return 0;
}