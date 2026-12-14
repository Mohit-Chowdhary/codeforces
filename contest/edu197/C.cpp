/*
    author: Mohit-Chowdhary
*/

#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
struct custom_hash {
    static uint64_t splitmix64(uint64_t x) {
        x += 0x9e3779b97f4a7c15;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;
        x = (x ^ (x >> 27)) * 0x94d049bb133111eb;
        return x ^ (x >> 31);
    }
    size_t operator()(uint64_t x) const {
        static const uint64_t FIXED_RANDOM = chrono::steady_clock::now().time_since_epoch().count();
        return splitmix64(x + FIXED_RANDOM);
    }
};

const int MOD = 1e9+7;
#define all(x) (x).begin(), (x).end()
#define input(a,n) for(int i=0;i<n;i++) cin>>a[i];

vector<int> a;

void solve(){
    ll n;
    cin>>n;

    unordered_map<int,int,custom_hash> m;
    vector<int> mx(n,n),a(n),next(n,n);
    input(a,n);

    int l =0;
    for(int i=n-1; i>=0; i--){
        if(m.count(a[i])){
            next[i] = m[a[i]];
        }
        m[a[i]] = i;
    }
    m.clear();

    for(int r=0; r<n;r++){
        if(m.count(a[r])){
            while(l<=m[a[r]]){
                m.erase(a[l]);
                mx[l++] = r;
            }
        }
        m[a[r]] = r;
    }
    int cnt = 0;
    for(int i=0;i<n-1;i++){
        if(next[i]<n){
            if(next[i]<= mx[i+1]) cnt++;
            int j = next[next[i]];
            if(j<n && j<=mx[i+1]) cnt++;
        }
    }

    cout<<cnt<<"\n";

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
