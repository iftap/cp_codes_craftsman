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


void siuu(){
    ll n,k ; cin>> n;
    string s1,s2;cin >> s1>>s2;
    if(s1==s2){
        cy;return;
    }
    if(n%2){
        if(s1[n-1]!=s2[n-1]){
            cn;return;
        }
    }
    ll zero=0,one=0;
    if(n%2)n--;
    vll op(n,0),pos(n,0);
    for(ll i =0;i<n;i+=2){
        if(s1[i]==s2[i] && s1[i+1]==s2[i+1]){
            op[i]=op[i+1]=0;
        }
        else if(s1[i]!=s2[i] && s1[i+1]!=s2[i+1]){
            op[i]=op[i+1]=1;
        }
        else{
            cn;return;
        }

        if(s1[i]=='0')zero++;
        else one++;
        if(s1[i+1]=='0')zero++;
        else one++;

        if(zero==one)pos[i]=pos[i+1]=1;
    }

    ll gg = n-1;
    if(n%2)gg--;
    ll pros =0;
    for(ll j=gg;j>0;j-=2){
        if(op[j]%2 !=pros%2){
            if(pos[j])pros++;
            else{
                cn;return;
            }
        }
    }
    cy;

    
    
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    //ieve(); 

    int q;
    cin >> q;

    while (q--) {
        siuu();
    }
}