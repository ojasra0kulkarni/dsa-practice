#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isBipartite(vector<vector<int>>& adj) {
        int n = adj.size();
        vector<int> col(n, -1);
        for(int i=0;i<n;i++){
            if(col[i]==-1){
                queue<int> q;
                q.push(i);
                col[i]=0;
                while(!q.empty()){
                    int node=q.front();
                    q.pop();
                    for(auto it: adj[node]){
                        if(col[it]==-1){
                            col[it]=1-col[node];
                            q.push(it);
                        }
                        else if(col[it]==col[node]) return false;
                    }
                }
            }
        }
        return true;
    }
};

int main(){
    Solution sol;
    vector<vector<int>> adj = {{1,3},{0,2},{1,3},{0,2}};
    cout<<sol.isBipartite(adj)<<endl;
    return 0;
}
