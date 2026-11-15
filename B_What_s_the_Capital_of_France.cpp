#include <bits/stdc++.h>
using namespace std;
#define int long long
int power(int base,int expo){
    int ans=1;
    while(expo>0){
        if(expo%2==1){
            ans*=base;
        }
        base*=base;
        expo/=2;
    }
    return ans;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin>>n;
        set<int>st;
        int mx=0;
        int mn=1e18;
        int mx_val=0,mn_val=1e18;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            st.insert(x);
            int temp=x;
            int cnt=0;
            while(x>0){
                cnt++;
                x/=2;
            }
            if(cnt>=mx){
                mx=cnt;
                mx_val=max(mx_val,temp);
            }
            if(cnt<=mn){
                mn=cnt;
                mn_val=min(mn_val,temp);
            }
        }
        if(mx==mn){
            vector<int>vec1(32,0);
            vector<int>vec2(32,0);
            for(int i=0;i<32;i++){
                vec1[i]=mx_val&(1<<i)?1:0;
                vec2[i]=mn_val&(1<<i)?1:0;
            }
            int i;
            for(i=mn-1;i>=0;i--){
                if(vec1[i]==vec2[i]){
                    continue;
                }else {
                    break;
                }
            }
            while(i>=0){
                vec1[i]=1;
                i--;
            }
            int ans=0;
            for(int i=0;i<32;i++){
                ans+=vec1[i]*(1<<i);
            }
            cout<<ans<<endl;
        }else{
            cout<<power(2,mx)-1<<endl;
        }
    }
    return 0;
}