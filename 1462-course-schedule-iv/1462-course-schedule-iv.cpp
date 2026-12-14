class Solution {
    private:
    bool dfs(int source,int target,vector<vector<int>>& adj,vector<bool>& visited)
    {
        if(source ==target) return true;

        for(auto v:adj[source])
        {
            if(!visited[v])
            {
                if(dfs(v,target,adj,visited)) return true;
            }
        }
        return false;
    }
public:
    vector<bool> checkIfPrerequisite(int numCourses, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {

        //topological sorting ha simple and know problem with questiion it clear form adj list for this

        vector<vector<int>>adj(numCourses);

        for(auto p:prerequisites)
        {
            int u = p[0];
            int v = p[1];
            ///u---->v
            adj[u].push_back(v);
        }
        ///
        vector<bool>ans;
        for(int i=0;i<queries.size();i++)
        {
            vector<bool>visited(numCourses,false);
            int u = queries[i][0];
            int v = queries[i][1];
            bool ispre = dfs(u,v,adj,visited);
            ans.push_back(ispre);
        }
        return ans; 
    }
};