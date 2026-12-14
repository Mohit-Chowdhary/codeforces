/*
    author: Mohit-Chowdhary
*/

#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int MOD = 1e9+7;
#define all(x) (x).begin(), (x).end()
#define input(a,n) for(int i=0;i<n;i++) cin>>a[i];

vector<int> a;

void solve(){
    ll n,k;
    cin>>n>>k;

    vector<ll> ans;
    ll cnt = 0;

    ll val = 3;
    if(k>n+1){
        cout<<"NO\n";
        return;
    }
    if(k==1){
        cout<<"YES\n1\n"<<(1LL<<n)<<"\n";
        return;
    }
    while(cnt<k-1){
        if(cnt==0) ans.push_back(1);
        else ans.push_back( val<<(cnt-1));
        cnt++;
    }
    ll tmp = 1LL<<(cnt-1);
    if(cnt==0) tmp = 0;
    ll rn = (1LL<<n) + tmp;
    while(rn%ans.back()!=0){
        ans.push_back(val<<(cnt-1));
        cnt++;
        rn = (1LL<<n) + (1LL<<cnt-1);

        if(cnt>62){
            cout<<"NO\n";
            return;
        }
    }
    ans.push_back(rn);
    ll sz = ans.size();
    cout<<"YES\n"<<sz<<"\n";
    for(auto&x: ans) cout<<x<<" ";
    cout<<"\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tt = 1;
    cin>>tt;

    while(tt--){
        solve();
        //cout<<"test no "<<tt<<endl;
    }
}
