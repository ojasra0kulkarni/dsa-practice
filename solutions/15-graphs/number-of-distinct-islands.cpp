#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    void dfs(int r, int c, vector<vector<int>> &grid, vector<vector<int>> &vis, vector<pair<int,int>> &v, int r0, int c0){
        vis[r][c]=1;
        v.push_back({r-r0, c-c0});
        int dr[]={-1,0,1,0};
        int dc[]={0,1,0,-1};
        int n=grid.size();
        int m=grid[0].size();
        for(int i=0;i<4;i++){
            int nr=r+dr[i];
            int nc=c+dc[i];
            if(nr>=0 && nr<n && nc>=0 && nc<m && !vis[nr][nc] && grid[nr][nc]==1){
                dfs(nr, nc, grid, vis, v, r0, c0);
            }
        }
    }
public:
    int countDistinctIslands(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>> vis(n, vector<int>(m, 0));
        set<vector<pair<int,int>>> st;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!vis[i][j] && grid[i][j]==1){
                    vector<pair<int,int>> v;
                    dfs(i, j, grid, vis, v, i, j);
                    st.insert(v);
                }
            }
        }
        return st.size();
    }
};
