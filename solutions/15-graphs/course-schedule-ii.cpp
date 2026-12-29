#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findOrder(int n, vector<vector<int>> &prq) {
        vector<vector<int>> adj(n);
        vector<int> indeg(n, 0);
        for(auto &x : prq) {
            adj[x[1]].push_back(x[0]);
            indeg[x[0]]++;
        }
        queue<int> q;
        for(int i=0;i<n;i++) if(indeg[i]==0) q.push(i);
        vector<int> ans;
        while(!q.empty()) {
            int node = q.front();
            q.pop();
            ans.push_back(node);
            for(auto &x : adj[node]) {
                indeg[x]--;
                if(indeg[x]==0) q.push(x);
            }
        }
        if(ans.size()<n) return {};
        return ans;
    }
};
