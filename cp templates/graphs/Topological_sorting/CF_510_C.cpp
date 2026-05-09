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
const int N=510,INF=1e9+10;
map<int,bool>mp;
class top_sort{
    
public:
    vector<int>toposort(int v,vector<vector<int>>adj){
        vector<int> indegree(v,0);
        //stack<int>st;
        fl(0,v){
            for(auto it:adj[i])indegree[it]++;
        }
        queue<int>q;
        fl(0,v){
            // if(!mp[i])continue;
            if(indegree[i]==0)q.push(i);
        }
        vector<int>topo;
        
        while(!q.empty()){
            int node = q.front();
            topo.pb(node);
            q.pop();
            for(auto it:adj[node]){
                indegree[it]--;
                if(indegree[it]==0)q.push(it);
            }
        }

        return topo;
    }
};
void siuu(){
    int n ; cin >> n ; 
    vector<vector<int>>v(26);
    //map<char,vector<char>>v;
    top_sort tt;
    vector<string> vs;
    fl(0,n){
        string s ; cin >> s ;
        vs.pb(s);
    }
    bool hobe=1;
    map<char,int>ind;
    fl(0,n-1){
        string s1= vs[i],s2= vs[i+1];
        ll siz= min(s1.sz,s2.sz);
        flj(0,siz){
            if(s1[j]!=s2[j]){
                v[s1[j]-'a'].pb(s2[j]-'a');
                //ind[s2[j]-'a']++;
                break;
            }
        }
        if(s1.sz>s2.sz &&s1.substr(0,s2.size()) == s2){
            cout <<"Impossible\n";return;
        }

        
    }
    vector<int> gg= tt.toposort(26,v);
    if(gg.sz<26){
        cout <<"Impossible\n";return;
    }
    for(auto x : gg)cout <<char(x+'a');
    

    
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

