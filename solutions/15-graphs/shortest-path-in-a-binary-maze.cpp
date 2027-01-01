#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>> &v) {
        int n = v.size();
        int m = v[0].size();
        if(v[0][0]==1 || v[n-1][m-1]==1) return -1;
        if(n==1 && m==1 && v[0][0]==0) return 1;
        queue<pair<int,pair<int,int>>> q;
        vector<vector<int>> dist(n,vector<int>(m,1e9));
        dist[0][0] = 1;
        q.push({1,{0,0}});
        int dr[] = {-1,-1,-1,0,0,1,1,1};
        int dc[] = {-1,0,1,-1,1,-1,0,1};
        while(!q.empty()){
            auto it = q.front();
            q.pop();
            int d = it.first;
            int r = it.second.first;
            int c = it.second.second;
            for(int i=0;i<8;i++){
                int nr = r + dr[i];
                int nc = c + dc[i];
                if(nr>=0 && nr<n && nc>=0 && nc<m && v[nr][nc]==0 && d+1<dist[nr][nc]){
                    dist[nr][nc] = d+1;
                    if(nr==n-1 && nc==m-1) return d+1;
                    q.push({d+1,{nr,nc}});
                }
            }
        }
        return -1;
    }
};
// ^ submitted, accepted
