#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll n;
vector<ll> v;
vector<ll> dp;
vector<bool> vis;

/*
 dp[k] = 1 + max(dp[m]) for all m = multiples of k where v[m] > v[k]
*/
ll dfs(ll k) {
    if (vis[k]) return dp[k];

    ll best = 1; // count k itself
    for (ll m = 2 * k; m <= n; m += k) {
        if (v[m] > v[k]) {
            best = max(best, 1 + dfs(m));
        }
    }

    vis[k] = true;
    return dp[k] = best;
}

void solve() {
    cin >> n;
    v.assign(n + 1, 0);
    for (ll i = 1; i <= n; i++) cin >> v[i];

    dp.assign(n + 1, 0);
    vis.assign(n + 1, false);

    ll ans = 1;
    for (ll i = 2; i <= n; i++) {
        ll cur = dfs(i);
        if (v[i] > v[1]) cur++;
        ans = max(ans, cur);
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
