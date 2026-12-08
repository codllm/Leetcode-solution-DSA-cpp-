class Solution {
    private:
    int bfs(queue<pair<int,int>>&q,vector<vector<int>>& grid)
    {
        vector<pair<int, int>> direction = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

        int time = 0;
        int row = grid.size();
        int col = grid[0].size();
        while(!q.empty())
        {
            int size = q.size();

            for(int k=0;k<size;k++)
            {//ye for look  1 min mein jitna orange rotten hoga by the currnt state rotten
                
                auto [i,j] = q.front();
                q.pop();

                for(auto [x,y]:direction)
                {
                    int nx = i+x;
                    int ny = j+y;

                    if(nx>=0 && nx<row && ny>=0 && ny<col &&grid[nx][ny]==1)//fresh orange
                    {
                        grid[nx][ny] = 2;
                        q.push({nx,ny});
                    }
                }
                
            }

            if(!q.empty()) time++;
        }
        return time;
    }
public:
    int orangesRotting(vector<vector<int>>& grid) {

        queue<pair<int,int>>q;//i,j

        for(int i=0;i<grid.size();i++)
        {
            for(int j=0;j<grid[0].size();j++)
            {
                if(grid[i][j]==2)//rotten
                {
                    q.push({i,j});
                }
            }
        }

        int time = bfs(q,grid);

        for(int i=0;i<grid.size();i++)
        {
            for(int j=0;j<grid[0].size();j++)
            {
                if(grid[i][j]==1)//found fresh
                return -1;
            }
        }
        return time;
        
    }
};