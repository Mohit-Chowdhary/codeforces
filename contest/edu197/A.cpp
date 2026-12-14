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
    ll n;
    cin>>n;
    string s; cin>>s;

    int cnt = 0;
    int prev = -1;
    int run = 0;
    for(int i=0;i<s.size();i++){
        int cur = s[i] - 'a';
        //cout<<cur<<" and "<<prev<<", ";
        if(cur == prev){
            run++;
        }
        else{
            if(run>1){
                cnt++;
            }
            prev = cur;
            run = 1;
        }
    }
    if((int)(s[n]-'a') == (int)(s[n-1]-'a')) cnt++;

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
