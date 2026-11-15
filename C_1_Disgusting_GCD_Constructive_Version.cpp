#include <bits/stdc++.h>
using namespace std;
const int N = 1e6;
vector<int> primes;
void sieve() {
    vector<bool> isPrime(N + 1, true);
    isPrime[0] = isPrime[1] = false;
    for (int i = 2; i * i <= N; i++) {
        if (isPrime[i]) {
            for (int j = i * i; j <= N; j += i) {
                isPrime[j] = false;
            }
        }
    }
    for (int i = 2; i <= N; i++) {
        if (isPrime[i]) {
            primes.push_back(i);
        }
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    sieve();
    while (t--) {
        int n;
        cin>>n;
        int arr[n];
        for(int i=0;i<n;i++) cin>>arr[i];
        for(int i=0;i<n;i++)
        {
            auto it=upper_bound(primes.begin(),primes.end(),arr[i])-primes.begin();
            cout<<primes[it]<<" ";
            
        }
        cout<<endl;
    }
    return 0;
}
