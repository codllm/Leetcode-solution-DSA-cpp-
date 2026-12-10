class Solution {
    private:
    bool dfs(vector<vector<int>>& adj,int u,vector<int>& recpath)
    {
        //1--viisted // 0--unvisited // 2--recpath
        recpath[u] = 2;
        for(auto v:adj[u])
        {
            if(recpath[v]==0)
            {
                if(dfs(adj,v,recpath)) return true;
            }
            if(recpath[v]==2) return true;
        }

        recpath[u] = 1;
        return false;
    }
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {

        //given form graph

        vector<vector<int>>adj(numCourses);

        for (const auto& prerequisite : prerequisites) {
            int course = prerequisite[0];
            int required = prerequisite[1];
            adj[required].push_back(course);
        }
        vector<int>recpath(numCourses,0);

        for(int i=0;i<numCourses;i++)
        {
            if(recpath[i]==0)
            {
                if(dfs(adj,i,recpath)) return false;
            }
        }
        return true;
        
    }
};