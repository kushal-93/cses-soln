#include <bits/stdc++.h>

#define lli long long

using namespace std;
const long long MOD = 1e9+7;

int dp(int x, vector<int> &mem) {
  if (x == 0) {
    return 0;
  }
  if (mem[x] != -1) {
    return mem[x];
  }
  int t = x;
  int minc = INT_MAX;
  while(t > 0) {
    int d = t%10;
    t /= 10;
    if (d > 0) {
      minc = min(minc, 1+dp(x-d, mem));
    }
  }
  mem[x] = minc;
  return minc;
}

int main() {
  int n;
  cin >> n;
  vector<int> mem (n+1, -1);
  cout << dp(n, mem);
}