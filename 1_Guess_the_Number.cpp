#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
    int l=1,h=1e6;
    int ans=-1;
    while(l<=h){
        int mid=(h+l+1)/2;
        cout<<mid<<endl;
        cout<<flush<<endl;
        string s;
        cin>>s;
        if(s=="<"){
            h=mid-1;
        }else{
            ans=mid;
            l=mid+1;
        }
    }
    cout<<"! "<<ans<<endl;
    return 0;
}