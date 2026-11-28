class Solution {
public:
    void dfs(int i,int j,vector<vector<bool>>& vis, vector<vector<char>>& grid){
        int n=grid.size();
        int m=grid[0].size();
        if(i<0 || j<0 || i>=n || j>=m || grid[i][j]=='0' ||vis[i][j]){
            return;
        }
        vis[i][j]=true;
        grid[i][j]=0;
        //neighbours ko visit karenge yahan
        dfs(i-1,j,vis,grid);  //top
        dfs(i+1,j,vis,grid);//bottom
        dfs(i,j-1,vis,grid); //left
        dfs(i,j+1,vis,grid);//right
    }
    int numIslands(vector<vector<char>>& grid) {
        int count=0;
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<bool>> vis(n,vector<bool>(m,false));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]=='1' && !vis[i][j]){
                    count++;
                    dfs(i,j,vis,grid);
                }
            }
        }
        return count;
    }
};