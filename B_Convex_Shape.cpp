#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n,m;
    cin>>n>>m;
    vector<vector<char>>arr(n,vector<char>(m));
    vector<pair<int,int>>vec;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
            if(arr[i][j]=='B'){
                vec.push_back({i,j});
            }
        }
    }
    for(int i=0;i<n;i++){
        vector<int>idx;
        for(int j=0;j<m;j++){
            if(arr[i][j]=='B'){
                idx.push_back(j);
            }
        }
        if(idx.empty())continue;

        if(idx.size()!=idx.back()-idx.front()+1){
            cout<<"NO"<<endl;
            return;
        }
    }
    for(int i=0;i<m;i++){
        vector<int>idx;
        for(int j=0;j<n;j++){
            if(arr[j][i]=='B'){
                idx.push_back(j);
            }
        }
        if(idx.empty())continue;
        if(idx.size()!=idx.back()-idx.front()+1){
            cout<<"NO"<<endl;
            return;
        }
    }
    for(int i=0;i<vec.size();i++){
        for(int j=i+1;j<vec.size();j++){
            auto [x1,y1]=vec[i];
            auto [x2,y2]=vec[j];
            if(arr[x1][y2]=='W'&&arr[x2][y1]=='W'){
                cout<<"NO"<<endl;
                return;
            }
        }
    }
    cout<<"YES"<<endl;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t=1;     
    while(t--){
        solve();
    }
    return 0;
}