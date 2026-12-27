#include <bits/stdc++.h>

#define lli long long

const lli MOD = 1e9+7;

using namespace std;

lli dfs(int k, const string &ts, vector<lli> &mem, const unordered_set<string> &dict) {
  if (k == ts.size()) {
    return 1;
  }
  if(mem[k] != -1) {
    return mem[k];
  }
  lli c = 0;
  for(int i=k+1; i<=ts.size(); i++) {
    if(dict.find(ts.substr(k, i-k)) != dict.end()) {
      c = (c + dfs(i, ts, mem, dict)) % MOD;
    }
  }
  mem[k] = c;
  return c;
}

int main() {
  string s;
  cin >> s;
  int k;
  cin >> k;
  unordered_set<string> dict;
  for(int i=0;i<k;i++) {
    string w;
    cin >> w;
    dict.insert(w);
  }
  vector<lli> mem (s.size()+1, -1);
  cout << dfs(0, s, mem, dict);
}

