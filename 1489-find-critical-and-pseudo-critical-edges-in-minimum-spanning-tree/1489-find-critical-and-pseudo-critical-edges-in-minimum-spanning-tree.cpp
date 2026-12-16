class Solution {
private:
    int findParent(int node, vector<int>& parent) {
        if (parent[node] == node) return node;
        return parent[node] = findParent(parent[node], parent);
    }

    int kruskal(int n, const vector<vector<int>>& edges,
                int skipEdge, int addEdge) {
        vector<int> parent(n);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        int cost = 0;
        int used = 0;

        // Force this edge into the MST before processing the sorted edges.
        if (addEdge != -1) {
            int u = edges[addEdge][0];
            int v = edges[addEdge][1];

            parent[u] = v;
            cost += edges[addEdge][2];
            used++;
        }

        for (int i = 0; i < edges.size() && used < n - 1; i++) {
            if (i == skipEdge || i == addEdge) continue;

            int parentU = findParent(edges[i][0], parent);
            int parentV = findParent(edges[i][1], parent);

            if (parentU != parentV) {
                parent[parentU] = parentV;
                cost += edges[i][2];
                used++;
            }
        }

        if (used < n - 1) return INT_MAX;
        return cost;
    }

public:
    vector<vector<int>> findCriticalAndPseudoCriticalEdges(
        int n, vector<vector<int>>& edges
    ) {
        for (int i = 0; i < edges.size(); i++) {
            edges[i].push_back(i);
        }

        sort(edges.begin(), edges.end(),
             [](const vector<int>& a, const vector<int>& b) {
                 return a[2] < b[2];
             });

        int minMST = kruskal(n, edges, -1, -1);
        vector<int> critical;
        vector<int> pcritical;

        for (int i = 0; i < edges.size(); i++) {
            int skipMST = kruskal(n, edges, i, -1);

            if (skipMST > minMST) {
                critical.push_back(edges[i][3]);
            } else if (kruskal(n, edges, -1, i) == minMST) {
                pcritical.push_back(edges[i][3]);
            }
        }

        return {critical, pcritical};
    }
};