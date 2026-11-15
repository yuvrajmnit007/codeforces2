#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n,k;
        cin >> n >> k;
        vector<int>a(n);
        vector<int>b(n);
        int even=0, odd=0;
        for(auto &i:a) cin >> i;
        for(int &i:b) {
            cin >> i;
            if(i%2==0) even++;
            else odd++;
        }
        int e=0, o=0;
        for(int i=0;i<n;i++) {
            if(a[i]%2==0) e++;
            else o++;
        }
        if(k%2==1){
            if(odd<o){
                cout << "NO" <<endl;
            }
            else{
                cout << "YES" << endl;
            }
        }
        else {
            if(even<e){
                cout << "NO" <<endl;
            }
            else{
                cout << "YES" <<endl;
            }
        }
    }
    return 0;
}