#include<bits/stdc++.h>
#define ll long long
using namespace std;
#define el '\n'
const ll N=5e5+5;
ll n,m,cnt,idx;                 // cnt: 点双个数  idx: dfn 时间戳计数器
ll dfn[N],low[N];               // dfn[x]: x 第几个被访问  low[x]: x 的子树借最多一条回边能爬到的最小 dfn
vector<ll> dcc[N];              // dcc[i]: 第 i 个点双包含的点
vector<pair<int,int> > e[N];    // e[x]: {邻居, 这条边的编号}。存编号是为了判"来边"时能区分重边
stack<ll> st;                   // 点栈：只压点，不压边
void dfs(ll x,ll lst){          // x: 当前点  lst: 从父节点走到 x 的那条边的编号（根节点为 0）
    dfn[x]=low[x]=++idx;        // 打时间戳，low 先设成自己
    st.push(x);                 // 进 dfs 就压栈，顺序即 DFS 顺序
    for(auto [y,id]:e[x]){
        if(id==lst) continue;   // 来边（父子之间那条）：跳过。用编号而非父节点，重边时第二条才能被当成回边
        if(!dfn[y]){            // y 未访问：树边，递归下去
            dfs(y,id);
            low[x]=min(low[x],low[y]);   // 儿子能爬多高，x 就能爬多高
            if(low[y]>=dfn[x]){ // y 的子树离不开 x（含 low[y]==dfn[x]）→ x 是割点，切出一块
                cnt++;          // 新开第 cnt 个点双
                ll tmp;
                do{             // 栈里从栈顶到 y 的这一段，正好是这个点双除 x 外的全部点
                    tmp=st.top();st.pop();
                    dcc[cnt].push_back(tmp);
                }while(tmp!=y);
                dcc[cnt].push_back(x);   // x 不从栈里弹出，只"抄一份"。它还可能属于上层那个点双
            }
        }else low[x]=min(low[x],dfn[y]); // 回边：y 必是祖先，借这条边只能跳到 y 本身，所以用 dfn[y] 不用 low[y]
    }
    if(!lst&&e[x].empty()){     // 孤立点：本次 DFS 的根，且一条边都没有
        cnt++;
        dcc[cnt].push_back(x);  // 自己单独成一个点双
        st.pop();               // 前面 push 过它，永远不会被弹出来，这里手动清掉
    }
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=m;i++){
        ll u,v;cin>>u>>v;
        if(u==v) continue;      // 自环对连通性和割点毫无贡献，直接丢掉（丢了才可能露出孤立点）
        e[u].push_back({v,i});  // 边编号用 i，从 1 开始，所以 0 可以当"没有来边"的哨兵
        e[v].push_back({u,i});
    }
    for(int i=1;i<=n;i++) if(!dfn[i]) dfs(i,0);  // 图不一定连通，每个未访问的点都当一次根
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
