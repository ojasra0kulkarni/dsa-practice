#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

class Solution {
private:
    void dfs(int u, vector<vector<int>> &adj, vector<int> &vis) {
        vis[u] = 1;
        for(auto &v : adj[u]) {
            if(!vis[v]) {
                dfs(v, adj, vis);
            }
        }
    }
public:
    int findCircleNum(vector<vector<int>> &adj) {
        int n = adj.size();
        vector<int> vis(n, 0);
        int cnt = 0;
        for(int i = 0; i < n; i++) {
            if(!vis[i]) {
                cnt++;
                dfs(i, adj, vis);
            }
        }
        return cnt;
    }
};

// edge case: empty input handled above
