class Solution {
    private:
    bool dfs(int source ,int desti,vector<vector<int>>& graph,vector<bool>& visited)
    {
        if(source == desti) return true;
        visited[source] = true;

        for(auto v:graph[source])
        {
            if(visited[v]==false)
            {
                if(dfs(v,desti,graph,visited)) return true;
            }
        }
        return false;
    }
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {

        // iss question ka concept ye hai 
        //ek-ek edge dfs ko behej aur check kro kya cycle exits krta ha 
        //jis k wajh se krga wahi mera answer ha

        int n = edges.size();
        vector<vector<int>>graph(n+1);

        vector<pair<int,int>>ans;
        for(auto e:edges)
        {
            int u = e[0];
            int v = e[1];
            vector<bool>visited(n+1,false);

            if(dfs(u,v,graph,visited)) return {u,v};
            else
            {
                graph[u].push_back(v);
                graph[v].push_back(u);
            }
        }
        return {};
    }
};