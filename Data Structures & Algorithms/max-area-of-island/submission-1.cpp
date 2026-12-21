class Solution {
public:

    int n , m ;
    vector<int> dr = {-1,0,1,0},dc = {0,-1,0,1};
    bool isValid(int r,int c){
        return (r>=0 && c>=0 && r<n && c<m);
    }
    int dfs(int i,int j,vector<vector<int>>& grid,vector<vector<int>>& dp){
        if (dp[i][j]!=-1) return dp[i][j];
        grid[i][j] = -1;
        int area = 1;
        for (int k = 0 ; k < 4 ;k++ ){
            int nr = i+dr[k],nc = j+dc[k];
            if (isValid(nr,nc) && grid[nr][nc]==1 ) {
               area +=  dfs(nr,nc,grid,dp);
            }
        }
        return dp[i][j] = area;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        n = grid.size();
        m = grid[0].size();
        int ans = 0;
        vector<vector<int>> dp(n,vector<int> (m,-1));
        for (int i = 0 ;i < n ;i++){
            for (int  j = 0 ;j < m ;j++){
                if (grid[i][j]==1 && dp[i][j]==-1 ){
                    ans = max(ans, dfs(i,j,grid,dp));
                }
            }
        }
        return ans;
    }
};
