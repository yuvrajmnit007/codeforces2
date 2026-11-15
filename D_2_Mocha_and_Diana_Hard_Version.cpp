#include <bits/stdc++.h>
using namespace std;
#define int long long
vector<int>parent1,Rank1,parent2,Rank2;
int find1(int node){
    if(node==parent1[node])return node;
    return parent1[node]=find1(parent1[node]);
}
void Union1(int x,int y){
    int x_parent=find1(x);
    int y_parent=find1(y);
    if(x_parent==y_parent)return;
    if(Rank1[x_parent]>Rank1[y_parent]){
        parent1[y_parent]=x_parent;
    }else if(Rank1[x_parent]<Rank1[y_parent]){
        parent1[x_parent]=y_parent;
    }else{
        parent1[y_parent]=x_parent;
        Rank1[x_parent]++;
    }
}
int find2(int node){
    if(node==parent2[node])return node;
    return parent2[node]=find2(parent2[node]);
}
void Union2(int x,int y){
    int x_parent=find2(x);
    int y_parent=find2(y);
    if(x_parent==y_parent)return;
    if(Rank2[x_parent]>Rank2[y_parent]){
        parent2[y_parent]=x_parent;
    }else if(Rank2[x_parent]<Rank2[y_parent]){
        parent2[x_parent]=y_parent;
    }else{
        parent2[y_parent]=x_parent;
        Rank2[x_parent]++;
    }
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n,m1,m2;
    cin>>n>>m1>>m2;
    parent1.resize(n+1);
    parent2.resize(n+1);
    Rank1.resize(n+1,0);
    Rank2.resize(n+1,0);
    iota(parent1.begin(),parent1.end(),0);
    iota(parent2.begin(),parent2.end(),0);
    for(int i=0;i<m1;i++){
        int u,v;
        cin>>u>>v;
        Union1(u,v);
    }
    for(int i=0;i<m2;i++){
        int u,v;
        cin>>u>>v;
        Union2(u,v);
    }
    vector<pair<int,int>>ans;
    for(int i=1;i<=n;i++){
        for(int j=i+1;j<=n;j++){
            if(find1(i)!=find1(j)&&find2(i)!=find2(j)){
                ans.push_back({i,j});
                Union1(i,j);
                Union2(i,j);
            }
        }
    }
    cout<<ans.size()<<endl;
    for(auto it:ans){
        cout<<it.first<<" "<<it.second<<endl;
    }
    return 0;
}