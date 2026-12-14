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
    string ans = "-";
    ll K = 1;
    int ln = 0;
    ll prev = 0;
    vector<int> check;
    for(auto&x: a) cin>>x;
    for(int i=0;i<n;i++){
        ll x = a[i];
        ll y = 0;
        if(i>0) y=a[i-1];
        if(ans.back()=='-'){
            vector<pair<ll,char>> sol;
            if(x>=y) sol.push_back({x,'-'});
            if( x+k >= y) sol.push_back({x+k,'+'});
            if( x*k >= y) sol.push_back({x*k,'*'});
            sort(sol.begin(),sol.end());
            if(sol.empty()){
                cout<<"-1\n";
                return;
            }
            else{
                ans.push_back(sol[0].second);
            }
        }
        else if(ans.back()=='+'){
            vector<pair<ll,char>> sol;
            if(x>=y+k) sol.push_back({x,'-'});
            if( x >= y) sol.push_back({x+k,'+'});
            if( x*k >= y+k) sol.push_back({x*k,'*'});
            
            sort(sol.begin(),sol.end());
            if(sol.empty()){
                cout<<"-1\n";
                return;
            }
            else{
                ans.push_back(sol[0].second);
            }
        }
        else if(ans.back()=='*'){
            vector<pair<ll,char>> sol;
            if(x>=y*k) sol.push_back({x,'-'});
            if( x+k >= y*k) sol.push_back({x+k,'+'});
            if( x >= y) sol.push_back({x*k,'*'});
            
            sort(sol.begin(),sol.end());
            if(sol.empty()){
                cout<<"-1\n";
                return;
            }
            else{
                ans.push_back(sol[0].second);
            }
        }
    }
    ans.erase(ans.begin());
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
