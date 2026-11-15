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
        vector<int>arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        int k2=(2*arr[0]-arr[1]);
        if(k2%(n+1)!=0){
            cout<<"NO"<<endl;
            continue;
        }
        k2/=(n+1);
        int k1=arr[1]-arr[0]+k2;
        if(k1<0||k2<0){
            cout<<"NO"<<endl;
            continue;
        }
        bool flag=true;
        for(int i=0;i<n;i++){
            if(k1*(i+1)+k2*(n-i)!=arr[i]){
                flag=false;
                break;  
            }
        }
        if(flag){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}