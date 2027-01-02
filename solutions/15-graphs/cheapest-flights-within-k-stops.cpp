#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int,int>>> adj(n);
        for(auto &x: flights){
            adj[x[0]].push_back({x[1], x[2]});
        }
        queue<vector<int>> q;
        q.push({0, src, 0});
        vector<int> dist(n, 1e9);
        dist[src] = 0;
        while(!q.empty()){
            auto curr = q.front();
            q.pop();
            int stops = curr[0];
            int node = curr[1];
            int cost = curr[2];
            if(stops>k) continue;
            for(auto &x: adj[node]){
                int v = x.first;
                int wt = x.second;
                if(cost+wt<dist[v] && stops<=k){
                    dist[v] = cost+wt;
                    q.push({stops+1, v, dist[v]});
                }
            }
        }
        // cout<<ans<<endl;
        return dist[dst]==1e9 ? -1 : dist[dst];
    }
};
