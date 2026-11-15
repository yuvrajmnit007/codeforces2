#include <bits/stdc++.h>
using namespace std;
#define int long long
bool f(int u,int v,int dist){
    cout<<"? "<<u<<" "<<v<<" "<<dist<<endl;
    cout<<flush;
    bool ok;
    cin>>ok;
    return ok;
}
signed main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin>>n;
        int u=1,dist=0;
        for(int i=1;i<=n&&dist<=n;i++){
            if(!f(1,i,dist))continue;
            u=i;
            dist++;
            while(dist<=n-1&&f(1,i,dist))dist++;
        }
        int v=1;
        for(int i=1;i<=n&&dist<=n;i++){
            if(!f(u,i,dist))continue;
            v=i;
            dist++;
            while(dist<=n-1&&f(u,i,dist))dist++;
        }
        cout<<"! "<<u<<" "<<v<<" "<<dist-1<<endl;
        cout<<flush;
    }
    return 0;
}