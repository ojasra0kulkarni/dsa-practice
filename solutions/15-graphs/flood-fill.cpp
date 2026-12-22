#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    void dfs(int r, int c, int ini, int col, vector<vector<int>>& img, vector<vector<int>>& ans, int dr[], int dc[]) {
        ans[r][c] = col;
        int n = img.size();
        int m = img[0].size();
        for(int i=0;i<4;i++) {
            int nr = r + dr[i];
            int nc = c + dc[i];
            if(nr>=0 && nr<n && nc>=0 && nc<m && img[nr][nc]==ini && ans[nr][nc]!=col) {
                dfs(nr, nc, ini, col, img, ans, dr, dc);
            }
        }
    }
    vector<vector<int>> floodFill(vector<vector<int>>& img, int sr, int sc, int col) {
        int ini = img[sr][sc];
        vector<vector<int>> ans = img;
        int dr[] = {-1, 0, 1, 0};
        int dc[] = {0, 1, 0, -1};
        dfs(sr, sc, ini, col, img, ans, dr, dc);
        return ans;
    }
};
