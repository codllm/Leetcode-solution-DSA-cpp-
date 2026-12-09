class Solution {
    private:
    void dfs(vector<vector<char>>& grid,int i,int j,vector<vector<bool>>& visited,int row,int col)
    {

        if(i<0 || i>=row || j<0 || j>=col || grid[i][j]=='0' || visited[i][j]==true) return;

        visited[i][j] = true;

        dfs(grid,i+1,j,visited,row,col);
        dfs(grid,i-1,j,visited,row,col);
        dfs(grid,i,j+1,visited,row,col);
        dfs(grid,i,j-1,visited,row,col);

    }
public:
    int numIslands(vector<vector<char>>& grid) {

        //dfs and mark as visited
        int row = grid.size();
        int col = grid[0].size();
        vector<vector<bool>>visited(row,vector<bool>(col,false));

        int count = 0;
        for(int i=0;i<grid.size();i++)
        {
            for(int j=0;j<grid[0].size();j++)
            {
                if(grid[i][j]=='1' && !visited[i][j])
                {
                    dfs(grid,i,j,visited,row,col);
                    count+=1;
                }
            }
        }
        return count;
        
        
    }
};