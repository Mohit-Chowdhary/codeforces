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
    vector<ll> a(n);
    string ans = "";
    ll K = 1;
    int ln = 0;
    ll prev = 0;
    for(auto&x: a) cin>>x;
    for(auto&x : a){
        ll p = k - x;
        ll q = k - prev;
        if(x/K >= prev){
            ln = 1;
            prev = x/K;
            ans.push_back('-');
        }
        else if((x/K +k) >= prev && ){
            ln++;
            prev = x/K + k;
            ans.push_back('+');
        }
        else if((k*x/K) >= prev){
            ln++;
            prev = x/K;
            K*=k;
            ans.push_back('*');
        }
        else{
            cout<<"-1\n";
            return;
        }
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
        cout<<"test no "<<tt<<endl;
    }
}
