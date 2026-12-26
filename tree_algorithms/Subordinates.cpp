#include <bits/stdc++.h>

using namespace std;

int dfs(int u, vector<vector<int>> &adj, vector<int> &subs){
    subs[u] = 0;
    for(int v : adj[u]){
        subs[u] += dfs(v, adj, subs);
    }
    return subs[u]+1;
}

int main(){
    int n;
    cin >> n;
    vector<vector<int>> adj (n+1, vector<int>());
    for(int i = 2; i <= n; i++){
        int p;
        cin >> p;
        adj[p].push_back(i);
    }
    vector<int> subs (n+1);
    dfs(1, adj, subs);

    for(int i = 1; i <= n; i++) {
      cout << subs[i] << " ";
    }
}