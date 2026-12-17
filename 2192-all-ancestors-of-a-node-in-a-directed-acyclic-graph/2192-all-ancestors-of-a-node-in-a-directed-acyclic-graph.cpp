class Solution {
private:
    void dfs(int node, const vector<vector<int>>& reverseAdj,
             vector<bool>& visited, vector<int>& ancestors) {
        for (int parent : reverseAdj[node]) {
            if (visited[parent]) continue;

            visited[parent] = true;
            ancestors.push_back(parent);
            dfs(parent, reverseAdj, visited, ancestors);
        }
    }

public:
    vector<vector<int>> getAncestors(int n, vector<vector<int>>& edges) {
        vector<vector<int>> reverseAdj(n);
        vector<vector<int>> answer(n);

        for (const auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            reverseAdj[v].push_back(u);  // Reverse u -> v
        }

        for (int i = 0; i < n; i++) {
            vector<bool> visited(n, false);
            visited[i] = true;

            dfs(i, reverseAdj, visited, answer[i]);
            
            sort(answer[i].begin(), answer[i].end());
        }

        return answer;
    }
};