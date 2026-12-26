#include <bits/stdc++.h>

#define lli long long

using namespace std;
const long long MOD = 1e9+7;

int main() {
  int n, s;
  cin >> n >> s;
  vector<int> coins (n);
  for(int i=0;i<n;i++) {
    cin >> coins[i];
  }
  vector<lli> dp (s+1, 0);
  dp[0] = 1;

  for(int coin : coins) {
    for(int j=coin; j<=s; j++) {
      dp[j] = (dp[j] + dp[j-coin])%MOD;
    }
  }

  cout << dp[s];
}