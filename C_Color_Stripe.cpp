#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    if(k==2){
        string a="",b="";
        int cnt1=0,cnt2=0;
        for(int i=0;i<n;i++){
            a+=(i%2==0?'A':'B');
            b+=(i%2==0?'B':'A');
            cnt1+=(s[i]!=a[i]);
            cnt2+=(s[i]!=b[i]);
        }
        if(cnt1<=cnt2){
            cout<<cnt1<<endl;
            cout<<a<<endl;
        }else{
            cout<<cnt2<<endl;
            cout<<b<<endl;
        }
        return;
    }
    int cnt=0;
    for(int i=1;i<n;i++){
        if(s[i]==s[i-1]){
            for(char c='A';c<'A'+k;c++){
                if(c!=s[i-1]&&(i==n-1||c!=s[i+1])){
                    s[i]=c;
                    cnt++;
                    break;
                }
            }
        }
    }
    cout<<cnt<<endl;
    cout<<s<<endl;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t=1;
    while(t--){
        solve();
    }
    return 0;
}