class Solution {
private:
    void dfs(int node, const vector<vector<int>>& adj, vector<bool>& visited,
             const string& s, vector<int>& indices, string& chars) {

                
        visited[node] = true;
        indices.push_back(node);
        chars.push_back(s[node]);

        for (int nei : adj[node]) {
            if (!visited[nei]) {
                dfs(nei, adj, visited, s, indices, chars);
            }
        }
    }

public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {

        int n = static_cast<int>(s.size());
        vector<vector<int>> adj(n);

        // Build an undirected graph of index positions
        for (const auto& p : pairs) {
            int u = p[0];
            int v = p[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<bool> visited(n, false);
        string ans = s;

        for (int i = 0; i < n; ++i) {

            if (!visited[i]) {
                vector<int> indices;
                string chars;

                dfs(i, adj, visited, s, indices, chars);

                // Sort both the index positions and the characters in ascending order
                sort(indices.begin(), indices.end());
                sort(chars.begin(), chars.end());

                // Assign smallest character to smallest index within this component
                for (int k = 0; k < indices.size(); ++k) {
                    ans[indices[k]] = chars[k];
                }
            }
        }

        return ans;
    }
};