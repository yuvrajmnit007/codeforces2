#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n,w;
        cin>>n>>w;
        vector<int>vec(n);
        for(int i=0;i<n;i++){
            cin>>vec[i];
        }
        int sum=0;
        vector<int>ans;
        bool ok=1;
        for(int i=0;i<n;i++){
            if(vec[i]>=(w+1)/2&&vec[i]<=w){
                cout<<1<<endl;
                cout<<i+1<<endl;
                ok=0;
                break;
            }else if(vec[i]<(w+1)/2){
                sum+=vec[i];
                ans.push_back(i+1);
                if(sum>=(w+1)/2){
                    cout<<ans.size()<<endl;
                    for(auto it:ans){
                        cout<<it<<" ";
                    }
                    cout<<endl;
                    ok=0;
                    break;
                }
            }
        }
        if(ok){
            cout<<-1<<endl;
        }
    }
    return 0;
}