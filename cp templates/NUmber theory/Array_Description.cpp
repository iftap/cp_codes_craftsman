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
// optimized space
void siuu(){
    int n , k ; cin >> n >>k;
    //vector<vector<int>>dp(n,vector<int>(k+2));
    vector<int> v(n);
    vector<int> temp(k+2,0);
    fl(0,n){
        cin>>v[i];
        
    }
    if(v[0]!=0)temp[v[0]]=1;
    else{
        fl(1,k+1)temp[i]=1;
    }
    fl(1,n){
        vector<int>temp2(k+2,0);
        flj(1,k+1){
            
            if(v[i]!=j && v[i]!=0)continue;
            temp2[j]=(temp[j])%M;
            temp2[j]= (temp2[j]+temp[j-1])%M;
            temp2[j]= (temp2[j]+temp[j+1])%M;
        }
        temp = temp2;
    }
    ll ansi =0;
    fl(1,k+1)ansi= (ansi+temp[i])%M;

    cout << ansi << endl;
    
} 
 
int main() { 
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    //seive();
    int t=1;  
    
    //cin >> t; 
    while (t--) { 
        siuu(); 
    } 
 
    return 0; 
}

