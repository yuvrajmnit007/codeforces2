#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
    int n;
    cin>>n;
    int l=1,h=n;
    while(l<=h){
        int mid=(l+h)/2;
        int a,b=1e18,c=1e18;
        cout<<"? "<<mid<<endl;
        cout<<flush;
        cin>>a;
        if(mid+1<=n){
            cout<<"? "<<mid+1<<endl;
            cout<<flush;
            cin>>b;
        }
        if(mid-1>=1){
            cout<<"? "<<mid-1<<endl;
            cout<<flush;
            cin>>c;
        }
        if(a<b&&a<c){
            cout<<"! "<<mid<<endl;
            cout<<flush;
            return 0;
        }else if(b<a){
            l=mid+1;
        }else{
            h=mid-1;
        }
    }
    return 0;
}
