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
    int n;
    cin>>n;
    vector<ll> a(n);

    unordered_map<ll,ll> m;

    for(ll i=0;i<n;i++){
        cin>>a[i];
        m[a[i]] = i;
    }

    ll cur = n;
    ll i = 0;
    ll dist = 0;
    while(cur>0){
        dist += abs(i-m[cur]);
        i = m[cur--];
    }

    cout<<dist<<"\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tt = 1;
    cin>>tt;

    while(tt--){
        solve();
    }
}
