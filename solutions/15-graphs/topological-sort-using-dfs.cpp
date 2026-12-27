#include <bits/stdc++.h>
using namespace std;
#define pb push_back
class Solution {
private:
    void dfs(int node, vector<vector<int>>& adj, vector<int>& vis, stack<int>& st) {
        vis[node] = 1;
        for(auto x : adj[node]) {
            if(!vis[x]) {
                dfs(x, adj, vis, st);
            }
        }
        st.push(node);
    }
public:
    vector<int> topoSort(int v, vector<vector<int>>& adj) {
        vector<int> vis(v, 0);
        stack<int> st;
        for(int i=0;i<v;i++) {
            if(!vis[i]) {
                dfs(i, adj, vis, st);
            }
        }
        vector<int> res;
        while(!st.empty()) {
            res.pb(st.top());
            st.pop();
        }
        return res;
    }
};

// note to self: revisit the greedy variant
