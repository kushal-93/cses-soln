#include <bits/stdc++.h>

using namespace std;

int R = 0, B = 0;

void dfs(vector<vector<int>> &adj, int u, int p, bool c) {
  if (c) {
    R++;
  } else {
    B++;
  }
  for(int v : adj[u]) {
    if (v == p) {
      continue;
    }
    dfs(adj, v, u, !c);
  }
  return;
}

int main() {
  int n;
  cin >> n;
  vector<vector<int>> adj (n+1, vector<int>());

  for(int i=0;i<n-1;i++) {
    int a, b;
    cin >> a >> b;
    adj[a].push_back(b);
    adj[b].push_back(a);
  }
  dfs(adj, 1, -1, true);
  cout << min(R, B);

}