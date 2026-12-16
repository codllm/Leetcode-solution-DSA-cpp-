class Solution {
    private:
    void dfs(int source,vector<vector<int>>& adj,vector<bool>& visited,int& best,vector<int>& quiet)
    {
        visited[source] = true;
        if(quiet[source] < quiet[best])
        {
            best = source;
        }

        for(auto v:adj[source])
        {
            if(!visited[v])
            {
                dfs(v,adj,visited,best,quiet);
            }
        }
    }
public:
    vector<int> loudAndRich(vector<vector<int>>& richer, vector<int>& quiet) {

        //form graph from the given question directed graph and topological sort question 

        int n = quiet.size();

        vector<vector<int>>adj(n);

        for(auto rich:richer) adj[rich[1]].push_back(rich[0]);

        vector<int>answer(n);

        for(int i=0;i<n;i++)
        {
            vector<bool> visited(n, false);
            int best = i;
            dfs(i,adj,visited,best,quiet);
            answer[i] = best;
        }
        return answer;
    }
};