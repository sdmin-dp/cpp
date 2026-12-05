#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define el '\n'
const ll N=500+5;
ll dx[]={0,1,0,-1},dy[]={1,0,-1,0};
ll n;
ll a[N][N];
ll dis[N][N][2];
struct node{
    ll x,y,p;
};
void bfs(){
    memset(dis,-1,sizeof(dis));
    queue<node>q;
    dis[1][1][1]=1;
    q.push({1,1,1});
    while(!q.empty()){
        node u=q.front();q.pop();
        ll x=u.x,y=u.y,p=u.p;
        if(x==n&&y==n){
            cout<<dis[x][y][p]<<el;
            return;
        }
        for(int i=0;i<4;i++){
            ll xx=x+dx[i],yy=y+dy[i];
            if(xx<1||xx>n||yy<1||yy>n) continue;
            ll np=1-p;
            if(dis[xx][yy][np]!=-1) continue;
            if(p==1&&a[xx][yy]<a[x][y]){
                dis[xx][yy][np]=dis[x][y][p]+1;
                q.push({xx,yy,np});
            }else if(p==0&&a[xx][yy]>a[x][y]){
                dis[xx][yy][np]=dis[x][y][p]+1;
                q.push({xx,yy,np});
            }
        }
    }
    cout<<-1<<el;
}
void solve(){
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin>>a[i][j];
        }
    }
    bfs();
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