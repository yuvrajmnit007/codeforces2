#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin>>n;
        if(n%2==0){
            cout<<-1<<endl;
        }else{
            vector<int>vec(n+1,0);
            int i=1;
            int j=1;
            while(j<n+1){
                if(j%2==1){
                    vec[j]=i;
                    i++;
                }
                j++;
            }
            j=2;
            while(j<n+1){
                if(j%2==0){
                    vec[j]=i;
                    i++;
                }
                j++;
            }
            for(int i=1;i<=n;i++){
                cout<<vec[i]<<" ";
            }
            cout<<endl;
        }
    }
    return 0;
}