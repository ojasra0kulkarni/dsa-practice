#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    bool bfs(int node, int V, vector<vector<int>> &adj, vector<int> &vis) {
        queue<pair<int, int>> q;
        q.push({node, -1});
        vis[node] = 1;
        while(!q.empty()) {
            int curr = q.front().first;
            int prev = q.front().second;
            q.pop();
            for(auto x : adj[curr]) {
                if(!vis[x]) {
                    vis[x] = 1;
                    q.push({x, curr});
                } else if(x != prev) return true;
            }
        }
        return false;
    }
public:
    bool isCycle(int V, vector<vector<int>> &adj) {
        vector<int> vis(V, 0);
        for(int i=0;i<V;i++) {
            if(!vis[i]) {
                if(bfs(i, V, adj, vis)) return true;
            }
        }
        return false;
    }
};
