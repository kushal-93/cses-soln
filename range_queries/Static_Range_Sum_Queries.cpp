#include <bits/stdc++.h>

#define lli long long

using namespace std;

int main() {
  int n, q;
  cin >> n >> q;
  vector<int> nums (n);
  vector<lli> psum (n+1, 0);

  for(size_t i=0;i<n;i++) {
    cin >> nums[i];
    psum[i+1] = psum[i]+nums[i];
  }

  for(int i=0;i<q;i++) {
    int a, b;
    cin >> a >> b;
    cout << psum[b] - psum[a-1] << "\n";
  }

}