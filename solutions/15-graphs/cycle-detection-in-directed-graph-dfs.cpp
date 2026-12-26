#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool dfs(int node, vector<vector<int>> &adj, vector<int> &vis, vector<int> &pathVis) {
        vis[node] = 1;
        pathVis[node] = 1;
        for(auto i : adj[node]) {
            if(!vis[i]) {
                if(dfs(i, adj, vis, pathVis)) return true;
            }
            else if(pathVis[i]) {
                return true;
            }
        }
        pathVis[node] = 0;
        return false;
    }
    bool isCyclic(int v, vector<vector<int>> &adj) {
        vector<int> vis(v, 0);
        vector<int> pathVis(v, 0);
        for(int i = 0; i < v; i++) {
            if(!vis[i]) {
                // track recursion stack for directed graph
                if(dfs(i, adj, vis, pathVis)) return true;
            }
        }
        return false;
    }
};
