#include <bits/stdc++.h>
using namespace std;
#define pb push_back
class Solution{
public:
    vector<vector<int>> printGraph(int n, vector<pair<int,int>>& edges){
        vector<vector<int>> adj(n);
        for(int i=0;i<edges.size();i++){
            int u = edges[i].first;
            int v = edges[i].second;
            adj[u].pb(v);
            adj[v].pb(u);
        }
        return adj;
    }
};
int main(){
    Solution obj;
    int n = 5;
    vector<pair<int,int>> edges = {{0,1},{0,4},{4,1},{4,3},{1,3},{1,2},{3,2}};
    vector<vector<int>> adj = obj.printGraph(n, edges);
    for(int i=0;i<adj.size();i++){
        cout<<i<<": ";
        for(int j=0;j<adj[i].size();j++) cout<<adj[i][j]<<" ";
        cout<<endl;
    }
    return 0;
}
