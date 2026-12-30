#include <bits/stdc++.h>

#define lli long long

const lli RMAX = 1e6+1; 

using namespace std;

int main() {
  int n, k;
  cin >> n >> k;
  lli x, a, b, c;
  cin >> x >> a >> b >> c;

  lli l = 1, r = 0;
  deque<pair<int, lli>> dq;
  lli ans = 0;
  lli num = 0;
  for(lli i=1; i<=n; i++) {
    if (i==1) {
      num = x;
    } else {
      num = (a*num+b)%c;
    }
    r++;
    if(dq.empty()) {
      dq.push_back({r, num});
    } else {
      if (r-l+1 > k) {
        l++;
        while(!dq.empty() && dq.front().first < l) {
          dq.pop_front();
        }
      }
      while(!dq.empty() && dq.back().second > num) {
        dq.pop_back();
      }
      dq.push_back({r, num});
    }

    if (r-l+1 == k) {
      ans = (ans ^ dq.front().second);
    }
  }
  cout << ans;
}