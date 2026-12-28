#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool canFinish(int n, vector<vector<int>>& v) {
        vector<vector<int>> adj(n);
        vector<int> st(n,0);
        for(auto &x:v) adj[x[1]].push_back(x[0]);
        auto dfs=[&](auto self,int node)->bool {
            st[node]=1;
            for(int x:adj[node]){
                if(st[x]==1) return true;
                if(st[x]==0 && self(self,x)) return true;
            }
            st[node]=2;
            return false;
        };
        for(int i=0;i<n;i++){
            if(st[i]==0){
                if(dfs(dfs,i)) return false;
            }
        }
        return true;
    }
};
