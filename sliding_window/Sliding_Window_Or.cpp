#include <bits/stdc++.h>
using namespace std;

using ull = unsigned long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    ull x, a, b, c;
    cin >> x >> a >> b >> c;

    vector<ull> arr(k);
    ull bitfreq[64] = {};
    ull window_or = 0, ans = 0;
    ull num = x;

    for (int i = 0; i < n; i++) {
        if (i > 0)
            num = (a * num + b) % c;

        // Remove the element leaving the window.
        if (i >= k) {
            ull v = arr[i % k];

            while (v) {
                int bit = __builtin_ctzll(v);
                if (--bitfreq[bit] == 0)
                    window_or &= ~(1ULL << bit);

                v &= (v - 1);
            }
        }

        // Add the new element.
        arr[i % k] = num;
        ull v = num;

        while (v) {
            int bit = __builtin_ctzll(v);
            if (bitfreq[bit]++ == 0)
                window_or |= (1ULL << bit);

            v &= (v - 1);
        }

        if (i >= k - 1)
            ans ^= window_or;
    }

    cout << ans << '\n';
}