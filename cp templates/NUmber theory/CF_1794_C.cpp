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

typedef long long ll;
typedef long double ld;
typedef vector<int> vi;
typedef vector<vi> vvi;
typedef vector<vll> vvll;
typedef vector<bool> vb;
typedef vector<vb> vvb;
typedef pair<int,int> pi;
typedef vector<pi> vpi;
typedef pair<ll,ll> pll;
typedef vector<pll> vpll;

#define pb push_back
#define ff first
#define ss second
#define flr(i,a,b) for(ll i=(a);i>=(b);i--)
#define lcm(a,b) ((a/__gcd(a,b))*b)

const double EPS = 1e-12;

void siuu(){
    ll n; 
    cin >> n;

    vll v(n);
    fl(0,n) cin >> v[i];
    vll ansi;
    fl(0,n){
        ll l=1,r=i+1,m;
        while(l<=r){
            m=(l+r)>>1;
            if(v[i-m+1]>=m)l =m+1;
            else r=m-1;
        }
        ansi.pb(r);
    }
    //ll gg= 2;
    // fl(0,n){
    //     if(i>0)ansi[i]=ansi[i-1];
    //     while(gg<=n && gg<=v[i]){
    //         ansi[i]=gg;
    //         gg++;
    //     }
    // }
    
    fl(0,n){
        cout << ansi[i]<<' ';
    }
    cout << endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int q;
    cin >> q;

    while(q--){
        siuu();
    }
}