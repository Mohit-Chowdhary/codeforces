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
    string s;
    cin>>n>>s;

    unordered_map<char,int> d;
    d['R'] = 0;
    d['L'] = 0;
    d['U'] = 1;
    d['D'] = 1;

    ll cnt = 0;
    int x = 0,y=0;
    int dir = -1;
    for(int i=0;i<n;i++){
        char x1 = s[i];
        if(dir == d[x1]){
            if( dir == 0){
                if(x1!=s[i-1])cnt += x;
                x++;
            }
            else{
                if(x1!=s[i-1])cnt += y;
                y++;
            }
        }
        else{
            dir = d[x1];
            x=0,y=0;
            if(dir == 0) x++;
            else y++;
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
