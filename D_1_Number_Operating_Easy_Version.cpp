#include <bits/stdc++.h>
using namespace std;
#define int long long
int MOD=998244353;
int f(int n){
   if(n<=1)return n;
    int R = n - 1;          
    int lim = 62;          
    int acc = 0;            
    int best = LLONG_MAX;
    while (true) {
        if (R <= 0) { best = min(best, acc - R); break; }
        for (int m = 2; m < lim; m++) {
            if (((1LL << m) - 2) >= R) {
                best = min(best, acc + m + 1 + ((1LL << m) - 2) - R);
                break;
            }
        }
        int L = -1;
        for (int m = 2; m < lim; m++)
            if (((1LL << m) - 2) <= R) L = m;
        if (L == -1) break;
        acc += L + 1;
        R -= (1LL << L) - 2;
        lim = L;
    }
    return (best - 1) % MOD;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int l,r;
        cin>>l>>r;
        int ans=0;
        for(int i=l;i<=r;i++){
            ans+=f(i);
            ans%=MOD;
        }
        cout<<ans<<endl;
    }
    return 0;
}