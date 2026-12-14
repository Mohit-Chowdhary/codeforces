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
    vector<int> a(n);
    int mn = INT_MAX;
    for(auto&x: a){
        cin>>x;

        if((x-2)%3!=0){
            mn = min(x,mn);
        }
    }

    if(mn==INT_MAX) cout<<"-1";
    else cout<<mn;
    cout<<"\n";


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
