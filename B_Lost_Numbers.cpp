#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
    vector<int>vec={4,8,15,16,23,42};
    map<int,pair<int,int>>mp1;
    for(int i=0;i<6;i++){
        for(int j=0;j<6;j++){
            if(i!=j){
                mp1[vec[i]*vec[j]]={vec[i],vec[j]};
            }
        }
    }
    vector<int>ans(7,-1);
    map<pair<int,int>,int>mp;
    int i=1,j=2;
    cout<<"? "<<i<<" "<<j<<endl;
    cout<<flush;
    int x;
    cin>>x;
    mp[{i,j}]=x;
    i=2,j=3;
    cout<<"? "<<i<<" "<<j<<endl;
    cout<<flush;
    cin>>x;
    mp[{i,j}]=x;
    i=4,j=5;
    cout<<"? "<<i<<" "<<j<<endl;
    cout<<flush;
    cin>>x;
    mp[{i,j}]=x;
    i=5,j=6;
    cout<<"? "<<i<<" "<<j<<endl;
    cout<<flush;
    cin>>x;
    mp[{i,j}]=x;
    pair<int,int>a,b;
    a=mp1[mp[{1,2}]];
    b=mp1[mp[{2,3}]];
    if(a.first==b.first){
        ans[2]=a.first;
        ans[1]=a.second;
        ans[3]=b.second;
    }else if(a.first==b.second){
        ans[2]=a.first;
        ans[1]=a.second;
        ans[3]=b.first;
    }else if(a.second==b.first){
        ans[2]=a.second;
        ans[1]=a.first;
        ans[3]=b.second;
    }else{
        ans[2]=a.second;
        ans[1]=a.first;
        ans[3]=b.first;
    }
    a=mp1[mp[{4,5}]];
    b=mp1[mp[{5,6}]];
    if(a.first==b.first){
        ans[5]=a.first;
        ans[4]=a.second;
        ans[6]=b.second;
    }else if(a.first==b.second){
        ans[5]=a.first;
        ans[4]=a.second;
        ans[6]=b.first;
    }else if(a.second==b.first){
        ans[5]=a.second;
        ans[4]=a.first;
        ans[6]=b.second;
    }else{
        ans[5]=a.second;
        ans[4]=a.first;
        ans[6]=b.first;
    }
    cout<<"! ";
    for(int i=1;i<7;i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
    return 0;
}