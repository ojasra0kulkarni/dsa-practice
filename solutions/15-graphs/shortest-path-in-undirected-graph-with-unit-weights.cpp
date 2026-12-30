#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
class Solution {
public:
    vector<int> shortestPath(vector<vector<int>>& edges, int n, int m, int s) {
        vector<vector<int>> adj(n);
        for(int i=0;i<m;i++){
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }
        vector<int> ans(n,1e9);
        queue<int> q;
        ans[s]=0;
        q.push(s);
        while(!q.empty()){
            int node=q.front();
            q.pop();
            for(auto it:adj[node]){
                if(ans[node]+1<ans[it]){
                    ans[it]=ans[node]+1;
                    q.push(it);
                }
            }
        }
        for(int i=0;i<n;i++){
            if(ans[i]==1e9) ans[i]=-1;
        }
        return ans;
    }
};
