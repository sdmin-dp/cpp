#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define el '\n'
const ll N=500+5;
ll dx[]={0,1,0,-1},dy[]={1,0,-1,0};
ll n;
ll a[N][N];
ll ans=LLONG_MAX;
bool vis[N][N];
void dfs(ll num,ll x,ll y){
    if(x==n&&y==n){
        cerr<<ans<<" "<<num-1<<el;
        ans=min(ans,num-1);
        return;
    }
    if(num==1){
        ans=1;
        for(int i=0;i<4;i++){
            ll xx=x+dx[i],yy=y+dy[i];
            if(xx>=1&&xx<=n&&yy>=1&&yy<=n&&!vis[xx][yy]&&a[xx][yy]<a[x][y]){
                vis[xx][yy]=1;
                dfs(num+1,xx,yy);
                vis[xx][yy]=0;
            }
        }
        return;
    }
    for(int i=0;i<4;i++){
        ll xx=x+dx[i],yy=y+dy[i];
        if(xx>=1&&xx<=n&&yy>=1&&yy<=n&&!vis[xx][yy]){
            if(num%2==1&&a[xx][yy]<a[x][y]){
                vis[xx][yy]=1;
                dfs(num+1,xx,yy);
                vis[xx][yy]=0;
            }else if(num%2==0&&a[xx][yy]>a[x][y]){
                vis[xx][yy]=1;
                dfs(num+1,xx,yy);
                vis[xx][yy]=0;
            }
        }
    }
}
void solve(){
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin>>a[i][j];
        }
    }
    dfs(1,1,1);
    cout<<(ans==LLONG_MAX?-1:ans);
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
/*
记录题意：
如果你是是第奇数个，你要比前面吃的那个大
如果你是第偶数个，你要比前面吃的那个小
*/