#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define el '\n'
const ll N=1e5+5;
double a,b,sum;
void solve(){
    cin>>a>>b;
    if(b/a>=2){
        cout<<-1;
        return;
    }
    ll ans=0;
    while(sum<b){
        ans++;
        sum+=a;
        a/=(2.0);
    }
    cout<<ans;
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