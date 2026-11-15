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
        int odd=0,even=0;
        vector<int>vec(n);
        for(int i=0;i<n;i++){
            cin>>vec[i];
            if(vec[i]%2){
                odd++;
            }else even++;
        }
        if(odd%2==0){
            cout<<"Moggity"<<endl;
        }else{
            if(odd==1&&even==1||odd==3&&even==0){
                cout<<"Larpity"<<endl;
            }else{
                cout<<"Moggity"<<endl;
            }
        }
    }
    return 0;
}