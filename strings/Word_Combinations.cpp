#include <bits/stdc++.h>

#define lli long long

const lli MOD = 1e9+7;
const lli RMAX = 1e6+1;

int node_count = 0;
int trie[RMAX][26];
bool stop[RMAX];

using namespace std;

void insert(string word) {
  int node = 0;
  for(char c : word) {
    if (trie[node][c-'a'] == 0) {
      trie[node][c-'a'] = ++node_count;
    }
    node = trie[node][c-'a'];
  }
  stop[node] = true;
}

lli dfs(int k, const string &ts, vector<lli> &mem) {
  if (k == ts.size()) {
    return 1;
  }
  if(mem[k] != -1) {
    return mem[k];
  }
  lli c = 0;
  int node = 0;
  for(int i=k; i<ts.size(); i++) {
    if(trie[node][ts[i]-'a'] == 0) {
      break;
    } else {
      node = trie[node][ts[i]-'a'];
      if(stop[node]) {
        c = (c + dfs(i+1, ts, mem)) % MOD;
      }
    }
  }
  mem[k] = c;
  return c;
}

int main() {
  string s;
  cin >> s;
  int n;
  cin >> n;
  for(int i=0;i<n;i++) {
    string w;
    cin >> w;
    insert(w);
  }
  vector<lli> mem (s.size()+1, -1);
  cout << dfs(0, s, mem);
}

