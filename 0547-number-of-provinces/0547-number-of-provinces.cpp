class Solution {
    private:
    void dfs(int u,vector<vector<int>>& adj,vector<bool>& visited)
    {
        visited[u] = true;

        for(auto v:adj[u])
        {
            if(!visited[v])
            {
                dfs(v,adj,visited);
            }
        }
    }
public:
    int findCircleNum(vector<vector<int>>& isConnected) {

        //given isConnected se graph bnao
        int n = isConnected.size();
        vector<vector<int>>adj(n);
        for(int i=0;i<isConnected.size();i++)
        {
            for(int j=0;j<isConnected[0].size();j++)
            {
                if(isConnected[i][j]==1)
                {
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }

        int count = 0;  
        vector<bool>visited(n,false);

        for(int i=0;i<n;i++)
        {
            if(!visited[i])
            {
                dfs(i,adj,visited);
                count++;
            }
        }
        return count;
        
    }
};