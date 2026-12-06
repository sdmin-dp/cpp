#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define el '\n'
const ll N=1e5+5;
ll c;
ll a,b;

void solve(){
    cin>>a>>b;
    if(a==b){
        cout<<a<<el;
        return;
    }
    ll x=abs(a-b);
    vector<ll> v;
    for(ll i=1;i*i<=x;i++){
        if(x%i==0) v.push_back(i);
        if(x/i!=i) v.push_back(x/i);
        // cerr<<i<<"  "<<x/i<<el;
    }
    ll ans=LLONG_MAX;
    for(auto d:v){
        cerr<<d<<" ";
        ll x=(a%d==0?a/d:a/d+1)*d-a;
        cerr<<x<<" "<<(a+x)/__gcd(a+x,b+x)*(b+x)<<el;
        ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
    }
    cout<<ans<<el;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    //freopen(".in","r",stdin);
    //freopen(".out","w",stdout);
    cin>>c;
    ll T=1;
    cin>>T;
    while(T--){
        solve();
    }
    return 0;
}