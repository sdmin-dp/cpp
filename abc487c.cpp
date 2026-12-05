#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define el '\n'
const ll N=500+5;
ll n;
ll a[N][N];
void solve(){
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin>>a[i][j];
        }
    }
    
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