#include <bits/stdc++.h>
#include <iostream>

using namespace std;

void print(vector<int>& parent, int cd, int sf) {
  vector<int> path;
  path.push_back(cd);
  int u = sf;
  while(u != cd) {
    path.push_back(u);
    u = parent[u];
  }
  path.push_back(cd);
  cout << path.size() << "\n";
  for (int e : path) {
    cout << e << " ";
  }
  cout << "\n"; 
}


bool dfs (vector<vector<int>>& adj, int u, vector<bool>& visited, int pp, vector<int>& parent) {
  if (visited[u]) {
    //cycle
    print(parent, u, pp);
    return true;
  }
  visited[u] = true;
  parent[u] = pp;
  for(int v : adj[u]) {
    if (v == pp) {
      continue;
    }
    if (dfs(adj, v, visited, u, parent)){
      return true;
    }
  }
  return false;
}

int main() {
  int m, n;
  cin >> m >> n;
  vector<vector<int>> adj(m+1);


  for (int i=0;i<n;i++) {
    int u, v;
    cin >> u >> v;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }

  vector<bool> visited (m+1);
  vector<int> parent (m+1);

  for (int i=1;i<=m;i++) {
    if (!visited[i]) {
      if (dfs(adj, i, visited, -1, parent)) {
        return 0;
      }
    }
  }
  cout << "IMPOSSIBLE\n";
}