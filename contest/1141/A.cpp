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
    ll n, x;
    cin >> n >> x;
    vector<ll> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    ll runMax = 0, sumM = 0, sumMaxXM = 0;

    for (int i = 0; i < n; i++){
        runMax = max(runMax, a[i]);
        sumM += runMax;
        sumMaxXM += max(x, runMax);

        ll front = x + sumMaxXM;
        ll back  = sumM + max(runMax, x);

        cout << max(front, back) << " ";
    }
    cout << "\n";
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
