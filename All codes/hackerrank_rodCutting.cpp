#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<ll> vll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vll v;
    ll g;

    while(cin >> g) v.push_back(g);

    ll n = v.size();

    const ll INF = 1e18;
    vll dp(n+1, INF);

    dp[0] = 0;

    for(ll i = 1; i <= n; i++){
        for(ll j = 0; j < i; j++){
            dp[i] = min(dp[i], dp[i-(j+1)] + v[j]);
        }
    }

    cout << dp[n] << "\n";

    return 0;
}