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
//msb 63 - __builtin_clzll(n)

void siuu(){
    ll n,k ; cin >> n ;
    string s ; cin >>s; 
    map<char,ll>mp;
    for(auto x:s)mp[x]++;
    for( char i = 'a';i<='z';i++){
        if(mp[i]==0){
            cout << i<< endl;return;
        }
    }
    for( char i = 'a';i<='z';i++){
        for( char j = 'a';j<='z';j++){
            string ss = "";
            ss+=i;ss+=j;
            if (s.find(ss) == string::npos){
                cout << ss << endl;return;
            } 
        }
    }
    for( char i = 'a';i<='z';i++){
        for( char j = 'a';j<='z';j++){
            for( char k = 'a';k<='z';k++){
            string ss = "";
            ss+=i;ss+=j;ss+=k;
            if (s.find(ss) == string::npos){
                cout << ss << endl;return;
            } 
        }
        }
    }

    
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