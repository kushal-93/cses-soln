#include <bits/stdc++.h>

#define lli long long

const lli RMAX = 1e6 + 1;

using namespace std;

int main()
{
  int n, k;
  cin >> n >> k;
  lli x, a, b, c;
  cin >> x >> a >> b >> c;

  lli l = 1, r = 0;
  deque<pair<int, lli>> dq;
  lli num = 0, sum = 0, ans = 0;
  for (lli i = 1; i <= n; i++)
  {
    if (i == 1)
    {
      num = x;
    }
    else
    {
      num = (a * num + b) % c;
    }
    r++;
    dq.push_back({r, num});
    sum += num;
    if (r - l + 1 > k)
    {
      l++;
      while (!dq.empty() && dq.front().first < l)
      {
        sum -= dq.front().second;
        dq.pop_front();
      }
    }

    if (r - l + 1 == k)
    {
      ans = (ans ^ sum);
    }
  }
  cout << ans;
}