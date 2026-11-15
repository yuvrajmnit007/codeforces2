#include <bits/stdc++.h>
using namespace std;
#define int long long
vector<int>primes;
vector<int>is_prime(1e7+1,0);
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    is_prime[0]=is_prime[1]=1;
    for(int i=2;i*i<=1e7;i++){
        if(is_prime[i]==0){
            for(int j=i*i;j<=1e7;j+=i){
                is_prime[j]=1;
            }
        }
    }
    for(int i=2;i<=1e7;i++){
        if(!is_prime[i]) primes.push_back(i);
    }
    while(t--){
        int n;
        cin>>n;
        int ans=0;
        for(int i=1;i<=n;i++){
            ans+=upper_bound(primes.begin(),primes.end(),n/i)-primes.begin();
        }
        cout<<ans<<endl;
    }
    return 0;
}
