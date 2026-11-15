#include <bits/stdc++.h>
using namespace std;
const long long MOD = 998244353;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    const int MAXP = 400010;
    vector<long long> pw(MAXP);
    pw[0] = 1;
    for (int i = 1; i < MAXP; i++) pw[i] = pw[i - 1] * 2 % MOD;
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        string s;
        cin >> n >> m >> s;
        vector<int> d(n + 2), par(n + 2);
        for (int i = 1; i <= n + 1; i++) {
            int cur = (i <= n) ? s[i - 1] - '0' : 0;
            int prev = (i >= 2) ? s[i - 2] - '0' : 0;
            d[i] = cur ^ prev;
            par[i] = i;
        }
        auto find = [&](int x) {
            while (par[x] != x) {
                par[x] = par[par[x]];
                x = par[x];
            }
            return x;
        };
        int comps = n + 1;  
        int odd = 0;       
        for (int i = 1; i <= n + 1; i++) odd += d[i];
        for (int j = 0; j < m; j++) {
            int l, r;
            cin >> l >> r;
            int a = find(l), b = find(r + 1);
            if (a != b) {
                odd -= d[a] + d[b];
                par[a] = b;
                d[b] ^= d[a];
                odd += d[b];
                comps--;
            }
        }
        if (odd > 0) cout << 0 << "\n";
        else cout << pw[m - (n + 1) + comps] << "\n";
    }
    return 0;
}
