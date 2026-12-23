#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    void dfs(int x, int y, vector<vector<char>>& a, vector<vector<int>>& vis, int n, int m){
        vis[x][y]=1;
        int dx[]={-1,0,1,0};
        int dy[]={0,1,0,-1};
        for(int i=0;i<4;i++){
            int nx=x+dx[i];
            int ny=y+dy[i];
            if(nx>=0 && nx<n && ny>=0 && ny<m && !vis[nx][ny] && a[nx][ny]=='O'){
                dfs(nx,ny,a,vis,n,m);
            }
        }
    }
    void solve(vector<vector<char>>& a) {
        int n=a.size();
        int m=a[0].size();
        vector<vector<int>> vis(n,vector<int>(m,0));
        for(int j=0;j<m;j++){
            if(!vis[0][j] && a[0][j]=='O') dfs(0,j,a,vis,n,m);
            if(!vis[n-1][j] && a[n-1][j]=='O') dfs(n-1,j,a,vis,n,m);
        }
        for(int i=0;i<n;i++){
            if(!vis[i][0] && a[i][0]=='O') dfs(i,0,a,vis,n,m);
            if(!vis[i][m-1] && a[i][m-1]=='O') dfs(i,m-1,a,vis,n,m);
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!vis[i][j] && a[i][j]=='O') a[i][j]='X'; // flip unvisited
            }
        }
    }
};
