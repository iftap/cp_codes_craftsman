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

void siuu(){
    int n ; cin >> n ;
    vector<long double> v(n);
vector<long double> dp(n+1,0);

long double ansi = 0;
    fl(0,n) cin>>v[i];
    //vector<double> dp(n+1,0);
    sort(rall(v));
    dp[0]=1-v[0];
    dp[1]=(v[0]);
    
    fl(1,n){
        vector<long double> temp(n+1,0);
        temp[0]=dp[0]*v[i];
        //cout << temp[0]<< " ";
        flj(1,i+1){
            temp[j]= (1-v[i])*dp[j]+ (v[i])*dp[j-1];
            //cout << temp[i]<<' ';
        }
       // cout <<endl;
        swap(dp, temp);
    }
    
    fl(n/2,n)ansi+=dp[i];

    cout << fixed << setprecision(12) << ansi << '\n';

    
} 
 
int main() { 
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    //seive();
    int t=1;  
    
   // cin >> t; 
    while (t--) { 
        siuu(); 
    } 
 
    return 0; 
}

