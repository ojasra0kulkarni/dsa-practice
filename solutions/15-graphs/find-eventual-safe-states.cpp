#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& adj) {
        int n = adj.size();
        vector<vector<int>> rev(n);
        vector<int> out(n, 0);
        for(int i=0;i<n;i++){
            for(auto x : adj[i]){
                rev[x].push_back(i);
            }
            out[i] = adj[i].size();
        }
        queue<int> q;
        for(int i=0;i<n;i++){
            if(out[i] == 0) q.push(i);
        }
        vector<int> vis(n, 0);
        while(!q.empty()){
            int node = q.front();
            q.pop();
            vis[node] = 1;
            for(auto x : rev[node]){
                out[x]--;
                if(out[x] == 0) q.push(x);
            }
        }
        vector<int> ans;
        for(int i=0;i<n;i++){
            if(vis[i]) ans.push_back(i);
        }
        return ans;
    }
};
// ^ submitted, accepted
