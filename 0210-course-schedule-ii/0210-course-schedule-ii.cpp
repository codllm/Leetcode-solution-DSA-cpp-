class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {

        //form graph
        vector<vector<int>>adj(numCourses);

        for(auto p:prerequisites)
        {
            int u = p[0];
            int v = p[1];
            adj[v].push_back(u);
        }
        ///
        vector<int>indgree(numCourses);
        for(int u=0;u<numCourses;u++)
        {
            for(auto v:adj[u])
            {
                indgree[v]++;
            }
        }
        /////
        queue<int>q;
        vector<int>ans;
        for(int u=0;u<numCourses;u++)
        {
            if(indgree[u]==0) q.push(u);
        }

        while(!q.empty())
        {
            int node = q.front();
            q.pop();
            ans.push_back(node);

            for(auto v:adj[node])
            {
                indgree[v]--;
                if(indgree[v]==0)
                {
                    q.push(v);
                }
            }
        }
        return (ans.size()== numCourses) ? ans : vector<int>{};
        
    }
};