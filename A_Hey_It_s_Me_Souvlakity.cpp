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
        string s;
        cin>>s;
        int cnt=count(s.begin(),s.end(),'1');
        int left=-1,right=-1;
        for(int i=0;i<n;i++){
            if(s[i]=='1'){
                right=i;
                if(left==-1)left=i;
            }
        }
        if(cnt==2){
            cout<<1<<endl;
        }else{
            cout<<right-left<<endl;
        }
    }
    return 0;
}