#include <bits/stdc++.h>
using namespace std;
class Solution {
private:
    void dfs(int node, vector<vector<int>> &adj, vector<int> &vis, vector<int> &ans) {
        vis[node]=1;
        ans.push_back(node);
        for(auto it : adj[node]) {
            if(!vis[it]) {
                dfs(it, adj, vis, ans);
            }
        }
    }
public:
    vector<int> dfsOfGraph(int V, vector<vector<int>> &adj) {
        vector<int> vis(V, 0);
        vector<int> ans;
        int start = 0;
        dfs(start, adj, vis, ans);
        return ans;
    }
};
