#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
class Solution {
public:
    vector<int> dijkstra(int n, vector<vector<int>> adj[], int s) {
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        vector<int> dist(n, 1e9);
        dist[s] = 0;
        pq.push({0, s});
        while(!pq.empty()) {
            int curr = pq.top().second;
            int d = pq.top().first;
            pq.pop();
            for(auto it : adj[curr]) {
                int node = it[0];
                int wt = it[1];
                if(d + wt < dist[node]) {
                    dist[node] = d + wt;
                    pq.push({dist[node], node});
                }
            }
        }
        return dist;
    }
};
