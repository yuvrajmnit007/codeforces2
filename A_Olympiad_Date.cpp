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
        vector<int>vec(n);
        //01-03-2025
        int zero=0,one=0,two=0,three=0,five=0;
        int idx=-1;
        map<int,int>mp;
        for(int i=0;i<n;i++){
            cin>>vec[i];
            mp[vec[i]]++;
            if(mp[0]>=3&&mp[1]>=1&&mp[2]>=2&&mp[3]>=1&&mp[5]>=1&&idx==-1){
                idx=i+1;
            }
        }
        if(idx==-1)idx=0;
        cout<<idx<<endl;
    }
    return 0;
}