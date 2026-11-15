#include <bits/stdc++.h>
using namespace std;
#define int long long
vector<int>parent,Rank;
int find(int node){
    if(node==parent[node])return node;
    return parent[node]=find(parent[node]);
}
void Union(int x,int y){
    int x_parent=find(x);
    int y_parent=find(y);
    if(x_parent==y_parent){
        return;
    }
    if(Rank[x_parent]>Rank[y_parent]){
        parent[y_parent]=x_parent;
    }else if(Rank[x_parent]<Rank[y_parent]){
        parent[x_parent]=y_parent;
    }else {
        parent[y_parent]=x_parent;
        Rank[x_parent]++;
    }
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t=1;
    while (t--) {
        int n,m;
        cin>>n>>m;
        int ans=0;
        parent.resize(m+1,0);
        Rank.resize(m+1,0);
        iota(parent.begin(),parent.end(),0);
        vector<int>vec(m+1,0);
        for(int i=0;i<n;i++){
            int k;
            cin>>k;
            if(k==0)ans++;
            else{
                int a;
                cin>>a;
                vec[a]++;
                k--;
                for(int i=0;i<k;i++){
                    int b;
                    cin>>b;
                    vec[b]++;
                    Union(a,b);
                }
            }
        }
        set<int>st;
        for(int i=1;i<=m;i++){
            if(vec[find(i)]==0)continue;
            else st.insert(find(i));
        }
        int k=st.size();
        if(k>=1)k--;
        cout<<ans+k<<endl;
    }
    return 0;
}