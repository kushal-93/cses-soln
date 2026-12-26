#include <bits/stdc++.h>

#define lli long long

using namespace std;
const long long MOD = 1e9+7;


lli dp(int n, vector<lli> &mem) {
  if (n==0) {
    return 1;
  }
  if(mem[n] != -1) {
    return mem[n];
  }
  lli c = 0;
  for(int s=1; s<=6;s++) {
    if (s > n) {
      break;
    }
    c = (c + dp(n-s, mem)) % MOD;
  }
  mem[n] = c;
  return mem[n];
}


int main() {
  int n;
  cin >> n;
  vector<lli> mem (n+1);
  for(int i=0;i<=n;i++) {
    mem[i] = -1;
  }
  cout << dp(n, mem);
}
