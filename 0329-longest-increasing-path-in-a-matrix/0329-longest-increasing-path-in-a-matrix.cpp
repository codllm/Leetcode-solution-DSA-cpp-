class Solution {
    private:
    int dfs(vector<vector<int>>& matrix,int i,int j,int row,int col,int parent,vector<vector<int>>& dp)
    {
        if(i<0 || i>=row || j<0 || j>=col) return 0;

        

        if(parent != -1 && matrix[i][j] <= parent) return 0;

        if(dp[i][j] != -1) return dp[i][j];
        int left = 1+ dfs(matrix,i-1,j,row,col,matrix[i][j],dp);
        int right = 1 + dfs(matrix,i,j+1,row,col,matrix[i][j],dp);
        int up = 1 + dfs(matrix,i+1,j,row,col,matrix[i][j],dp);
        int down = 1 + dfs(matrix,i,j-1,row,col,matrix[i][j],dp);

        dp[i][j] = max({left,right,up,down});
        return dp[i][j];
    }
public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {

        int i=0;
        int j=0;
        int row = matrix.size();
        int col = matrix[0].size();
        int ans = 0;
        //////
        vector<vector<int>>dp(row,vector<int>(col,-1));
        for(int i=0;i<row;i++)
        {
            for(int j=0;j<col;j++)
            {
                ans = max(ans,dfs(matrix,i,j,row,col,-1,dp));
            }
        }
        return ans;
        
    }
};