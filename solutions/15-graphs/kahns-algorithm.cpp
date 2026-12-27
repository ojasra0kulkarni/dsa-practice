#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
class Solution {
public:
    vector<int> topoSort(int v, vector<vector<int>> &adj) {
        vector<int> indeg(v, 0);
        for(int i=0;i<v;i++){
            for(auto &x : adj[i]){
                indeg[x]++;
            }
        }
        queue<int> q;
        for(int i=0;i<v;i++){
            if(indeg[i]==0) q.push(i);
        }
        vector<int> ans;
        while(!q.empty()){
            int curr = q.front();
            q.pop();
            ans.push_back(curr);
            for(auto &x : adj[curr]){
                indeg[x]--;
                if(indeg[x]==0) q.push(x);
            }
        }
        return ans;
    }
};
