#include <bits/stdc++.h>

#define lli long long

using namespace std;
const long long MOD = 1e9+7;

int dp(int s, vector<lli> &mem, vector<int> &coins) {
  if(s==0) {
    return 1;
  }
  if(mem[s] != -1) {
    return mem[s];
  }
  lli count = 0;
  for(size_t i=0;i<coins.size(); i++) {
    if (s < coins[i]) {
      continue;
    }
    count = (count+dp(s-coins[i], mem, coins))%MOD;
  }
  mem[s] = count;
  return mem[s];
}

int main() {
  int n, s;
  cin >> n >> s;
  vector<int> coins (n);
  for(int i=0;i<n;i++) {
    cin >> coins[i];
  }
  vector<lli> mem (s+1, -1);
  cout << dp(s, mem, coins);
}