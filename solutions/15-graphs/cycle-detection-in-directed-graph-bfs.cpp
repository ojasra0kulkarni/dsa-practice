#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool isCyclic(int v, vector<vector<int>> &adj) {
        vector<int> in(v, 0);
        for(int i=0;i<v;i++){
            for(auto x:adj[i]) in[x]++;
        }
        queue<int> q;
        for(int i=0;i<v;i++){
            if(in[i]==0) q.push(i);
        }
        int cnt=0;
        while(!q.empty()){
            int node=q.front();
            q.pop();
            cnt++;
            for(auto x:adj[node]){
                in[x]--;
                if(in[x]==0) q.push(x);
            }
        }
        // cout<<ans<<endl;
        return cnt != v;
    }
};
