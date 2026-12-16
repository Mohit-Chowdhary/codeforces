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

class Fen{
    public:
    vector<ll> val;
    vector<ll> bits;
    int n;
    Fen(vector<int>& a){
        n = a.size();
        bits.assign(n+1,0);
        val.assign(n,0);
        for(int i=0;i<n;i++) this->update(i,a[i]);
    }

    void update(int i, ll x){
        val[i] = max(val[i],x);
        i++;
        while(i<=n){
            bits[i] =max(x,bits[i]);
            i+=i&-i;
        }
    }

    ll query(int i){
        if(i<0) return 0;
        i++;
        ll res = 0;
        while(i>0){
            res =max(res,bits[i]);
            i-=i&-i;
        }
        return res;
    }
};

void solve(){
    ll n;
    cin>>n;
    vector<pair<int,int>> a(n);

    for(int i=0;i<n;i++){
        int x,y;
        cin>>x>>y;
        a[i] = {x,y};
    }

    sort(a.begin(),a.end());
    vector<int> v(1001,0);
    Fen fen(v);
    ll ans = 0;

    int i=0;
    while(i<n){
        int j=i;
        auto &[x,y] = a[i];
        while(j<n && a[i] == a[j]) j++;
        int cnt = j-i;
        ll dp = fen.query(y) + cnt;
        fen.update(y,dp);
        ans = max(dp,ans);
        i = j;
    }

    cout<<ans<<"\n";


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
