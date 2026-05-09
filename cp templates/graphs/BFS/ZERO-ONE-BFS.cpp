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
const int N=1e5+10;
vector<pair<int,int>>g[N];
vector<int> lev(N,INT_MAX);
int n , m ;


int bfs(){
    deque<int> q;
    q.pb(1);
    lev[1]=0;
    while(!q.empty()){
        int cur_v= q.front();
        q.pop_front();
        for(auto child:g[cur_v]){
            int child_v= child.ff;
            int wt = child.ss;
            if(lev[cur_v]+wt<lev[child_v]){//main part
                lev[child_v]=lev[cur_v]+wt;
            }
            if(wt==1)q.pb(child_v);
            else q.push_front(child_v);
        }
    }
    
}


void siuu(){
    cin >> n >>m;

    fl(0,m){
        ll x, y ; cin >> x >> y;
        if(x==y)continue;
        g[x].pb({y,0});
        g[y].pb({x,1});
        
    }
    bfs();
    cout <<lev[n]<<endl;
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

