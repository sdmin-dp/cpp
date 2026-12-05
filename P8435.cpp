#include<bits/stdc++.h>
#define ll long long
using namespace std;
#define el '\n'
const ll N=5e5+5;
ll n,m,cnt,idx;
ll dfn[N],low[N];
vector<ll> dcc[N];
vector<pair<int,int> > e[N];
stack<ll> st;
void dfs(ll x,ll lst){
    dfn[x]=low[x]=++idx;
    st.push(x);
    for(auto [y,id]:e[x]){
        if(id==lst) continue;
        if(!dfn[y]){
            dfs(y,id);
            low[x]=min(low[x],low[y]);
            if(low[y]>=dfn[x]){
                cnt++;
                ll tmp;
                do{
                    tmp=st.top();st.pop();
                    dcc[cnt].push_back(tmp);
                }while(tmp!=y);
                dcc[cnt].push_back(x);
            }
        }else low[x]=min(low[x],dfn[y]);
    }
    if(!lst&&e[x].empty()){
        cnt++;
        dcc[cnt].push_back(x);
        st.pop();
    }
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=m;i++){
        ll u,v;cin>>u>>v;
        if(u==v) continue;
        e[u].push_back({v,i});
        e[v].push_back({u,i});
    }
    for(int i=1;i<=n;i++) if(!dfn[i]) dfs(i,0);
    cout<<cnt<<el;
    for(int i=1;i<=cnt;i++){
        cout<<dcc[i].size()<<' ';
        for(auto x:dcc[i]) cout<<x<<' ';
        cout<<el;
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    solve();
    return 0;
}
