#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    ll t;
    cin>>t;
    for(ll xxx=1;xxx<=t;xxx++){
        ll l,r;
        cin>>l>>r;
        ll beshi1=((l-1)/4LL)-((l-1)/100LL)+((l-1)/400LL);
        ll beshi2=(r/4LL)-((r)/100LL)+((r)/400LL);
        cout<<((r-l+1LL)*52LL)+(beshi2-beshi1)<<endl;
    }

}