//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
vector<int>segtree;
void build(int node,int start,int end,vector<int>&arr){
    if(start==end){
        segtree[node]=arr[start];
    }else{
        int mid=(start+end)/2;
        build(2*node,start,mid,arr);
        build(2*node+1,mid+1,end,arr);
        segtree[node]=(segtree[2*node]&segtree[2*node+1]);
    }
}
int query(int node,int start,int end,int l,int r){
    if(r<start||end<l){
        return (1LL<<31)-1;
    }
    if(l<=start&&end<=r){
        return segtree[node];
    }
    int mid=(start+end)/2;
    int p1=query(2*node,start,mid,l,r);
    int p2=query(2*node+1,mid+1,end,l,r);
    return (p1&p2);
}
void solve(){
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    segtree.resize(4*n);
    build(1,0,n-1,arr);
    int k;
    cin>>k;
    vector<int>ans;
    for(int i=0;i<k;i++){
        int l,val;
        cin>>l>>val;
        l--;
        int r=n-1;
        int res=-1,low=l,high=n-1;
        while(low<=high){
            int mid=(low+high)/2;
            if(query(1,0,n-1,l,mid)>=val){
                res=mid;
                low=mid+1;
            }else{
                high=mid-1;
            }
        }
        if(res==-1){
            ans.push_back(-1);
        }else{
            ans.push_back(res+1);
        }
    }
    for(auto it:ans){
        cout<<it<<" ";
    }
    cout<<endl;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}