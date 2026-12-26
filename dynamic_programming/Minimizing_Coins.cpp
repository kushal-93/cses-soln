#include <bits/stdc++.h>

#define lli long long

using namespace std;
const long long MOD = 1e9+7;

lli dp(vector<lli> &coins, lli s, vector<lli> &mem) {
  if (s == 0) {
    return 0;
  }
  if(mem[s] != -1) {
    return mem[s];
  }
  lli minc = LONG_LONG_MAX;
  for(int i=0;i<coins.size(); i++) {
    if (coins[i] > s) {
      continue;
    }
    lli r = dp(coins, s-coins[i], mem);
    if (r < LONG_LONG_MAX) {
      minc = min(minc, r+1);
    }
  }
  mem[s] = minc;
  return mem[s];
}

int main() {
  int n,s;
  cin >> n >> s;
  vector<lli> coins (n);
  for(int i=0;i<n;i++) {
    cin >> coins[i];
  }

  vector<lli> mem (s+1, -1);
  // for(int i=0;i<=s;i++) {
  //   mem[i] = -1;
  // }
  lli ans = dp(coins, s, mem);
  if (ans == LONG_LONG_MAX) {
    ans = -1;
  }
  cout << ans;
}