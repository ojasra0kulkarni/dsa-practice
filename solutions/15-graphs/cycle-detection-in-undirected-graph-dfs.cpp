#include <bits/stdc++.h>
using namespace std;
#define pb push_back
class Solution {
private:
    bool dfs(int node, int p, vector<vector<int>> &adj, vector<int> &vis) {
        vis[node]=1;
        for(auto x : adj[node]) {
            if(!vis[x]) {
                if(dfs(x, node, adj, vis)) return true;
            }
            else if(x != p) return true;
        }
        return false;
    }
public:
    bool isCycle(int n, vector<vector<int>> &adj) {
        vector<int> vis(n, 0);
        for(int i=0; i<n; i++) {
            if(!vis[i]) {
                if(dfs(i, -1, adj, vis)) return true;
            }
        }
        return false;
    }
};
// ^ submitted, accepted
