#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    string s;
    cin>>s;
    int n=s.size();
    vector<int>dp(n+1,0);
    dp[0]=1;
    stack<int>st;
    for(int i=1;i<=n;i++){
        if(s[i]=='('){
            st.push(i);
        }else{
            if(!st.empty()){
                continue;
            }else{
                int idx=st.top();
                int len=i-idx+1;
                dp[]
            }
        }
    }
    for(int i=n;i>=0;i--){
        if(dp[i]!=dp[i-1]){
            cout<<i-1<<" "<<dp[i-1]<<endl;
            break;
        }
    }
    return 0;
}