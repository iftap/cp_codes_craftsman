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
#define int long long
const ll N=200005;
const ll mod=1000000007;
const ll INF=2e18L+5;

int arr[N];
struct ST{
    int t[4*N];
    int t2[4*N];
    static const int inf=INF;
    ST(){
        memset(t,0,sizeof t);
    }
    void build(int node,int l,int r){
        if(l==r){
            t[node]=arr[l];
            t2[node]=arr[l];
            return ;
        }
        int mid=(l+r)>>1,left=node<<1,right=left|1;
        build(left,l,mid);
        build(right,mid+1,r);
        t[node]=min(t[left],t[right]);
        t2[node]=t2[left]+t2[right];
    }
    void update(int node,int l,int r,int i,int x){
        if(l>i || r<i){
            return ;
        }
        if(l==r && l==i){
            t2[node]=x;
            t[node]=x;
            return;
        }
        int mid=(l+r)>>1,left=node<<1,right=left|1;
        update(left,l,mid,i,x);
        update(right,mid+1,r,i,x);
        t[node]=min(t[left],t[right]);
        t2[node]=t2[left]+t2[right];
    }
    int query_min(int node,int sl,int sr,int lx,int rx){ 
        // sl,sr->search space, lx,rx -> find val space 
        if(sl>rx || sr<lx){
            return inf;
        }
        if(sl>=lx && sr<=rx){
            return t[node];
        }
        int mid=(sl+sr)>>1,left=node<<1,right=left|1;
        int L=query_min(left,sl,mid,lx,rx);
        int R=query_min(right,mid+1,sr,lx,rx);
        return min(L,R);
    }
    int query_sum(int node,int sl,int sr,int lx,int rx){ 
        // sl,sr->search space, lx,rx -> find val space 
        if(sl>rx || sr<lx){
            return 0;
        }
        if(sl>=lx && sr<=rx){
            return t2[node];
        }
        int mid=(sl+sr)>>1,left=node<<1,right=left|1;
        int L=query_sum(left,sl,mid,lx,rx);
        int R=query_sum(right,mid+1,sr,lx,rx);
        return L+R;
    }
}t;
void solve(){
    ll n,q;
    cin>>n>>q;
    for(ll i=1;i<=n;i++){
        cin>>arr[i];
    }
    t.build(1,1,n);

    while(q--){
        ll a,b,c;
        cin>>a>>b>>c;
        if(a==1){
            t.update(1,1,n,b,c);
        }
        else{
            cout<<t.query_sum(1,1,n,b,c)-t.query_min(1,1,n,b,c)<<endl;
        }
    }

}

int32_t main(){  
    
    ios::sync_with_stdio(false);cin.tie(nullptr);
    
    int t=1;
    cin>>t;
    for(int i=1;i<=t;i++){
        solve();
    }
    
    return 0;
}