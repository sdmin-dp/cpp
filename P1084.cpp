#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define el '\n'
const ll N=5e4+5;
ll n,m,a[N],dep[N],up[22][N],dep2[N],dis[N],dp[N];
map<ll,ll> mp;
vector<pair<ll,ll>> g[N];
bool cmp(pair<ll,ll> x,pair<ll,ll> y){return x.second>y.second;}
void dfs(ll x,ll f){
    for(int i=1;i<20;i++) up[i][x]=up[i-1][up[i-1][x]];
    for(auto i:g[x]){
        if(i.first!=f){
            dep2[i.first]=dep2[x]+i.second;
            dep[i.first]=dep[x]+1;
            up[0][i.first]=x;
            dfs(i.first,x);
        }
    }
}
bool dfs2(ll x,ll fa){
    if(mp.count(x)) return dp[x]=1;
    dp[x]=1;
    for(auto i:g[x]){
        if(i.first==fa) continue;
        if(!dfs2(i.first,x)) dp[x]=0;
    }
    return dp[x];
}
bool check(ll mid){
    // mp.clear();
    // for(int i=1;i<=m;i++){
    //     ll u=a[i],w=mid;
    //     for(int j=20;j>=0;j++)
    //         if(dep[up[j][u]]>=2&&dep2[u]-dep2[up[j][u]]<=w)
    //             w-=(dep2[u]-dep2[up[j][u]]),u=up[j][u];
    //     mp[u]=w;
    // }
    // dfs2(1,0);
    // vector<ll> one;
    // for(auto i:g[1]){
    //     if(mp.count(i.first)&&mp[i.first]>2*i.second){
    //         one.push_back(mp[i.first]-i.second);
    //         for(auto j:g[i.first]){
    //             if(dp[j.first]==0){
    //                 dp[i.first]=0;
    //                 break;
    //             }
    //         }
    //     }
    // }
    // sort(one.begin(),one.end(),greater<ll>());
    // sort(g[1].begin(),g[1].end(),cmp);
    // ll id=0;
    // for(auto i:g[1]){
    //     if(!dp[i.first]){
    //         if(one[id++]<i.second){
    //             return 0;
    //         }
    //     }
    // }
    // return 1;
}
void ef(){
    ll l=1,r=1e9,mid,ans;
    while(l<=r){
        mid=(l+r)/2;
        if(check(mid)) ans=mid,r=mid-1;
        else l=mid+1;
    }
    cout<<ans;
}
void solve(){
    cin>>n;
    for(int i=1;i<n;i++){
        ll u,v,w;cin>>u>>v>>w;
        g[u].push_back({v,w});
        g[v].push_back({u,w});
    }
    cin>>m;
    for(int i=1;i<=m;i++) cin>>a[i];
    dfs(1,0);
    ef();
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    //freopen(".in","r",stdin);
    //freopen(".out","w",stdout);
    ll T=1;
    //cin>>T;
    while(T--){
        solve();
    }
    return 0;
}