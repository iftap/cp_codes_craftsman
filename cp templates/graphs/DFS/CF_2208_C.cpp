#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    cout<<fixed<<setprecision(10);

    while(t--){
        int n;
        cin >> n;

        vector<double> c(n), p(n);
        for(int i=0;i<n;i++) cin >> c[i] >> p[i];

        vector<double> dp(n+1,0);

        for(int i=n-1;i>=0;i--){
            double prob = p[i] / 100.0;
            double take = c[i] + (1 - prob) * dp[i+1];
            double skip = dp[i+1];

            dp[i] = max(skip, take);
        }

        cout << dp[0] << "\n";
    }
}