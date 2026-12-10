class Solution {
private:
    bool bfs(int startRow, int startCol, const vector<vector<char>>& grid,
             vector<vector<bool>>& visited) {
        int rows = grid.size();
        int cols = grid[0].size();
        const vector<pair<int, int>> directions = {
            {1, 0}, {-1, 0}, {0, 1}, {0, -1}
        };

        queue<pair<int, int>> q;
        visited[startRow][startCol] = true;
        q.push({startRow, startCol});

        int cells = 0;
        int edgeCount = 0;

        while (!q.empty()) {
            auto [i, j] = q.front();
            q.pop();
            cells++;

            for (auto [dx, dy] : directions) {
                int nx = i + dx;
                int ny = j + dy;

                if (nx < 0 || nx >= rows || ny < 0 || ny >= cols) continue;
                if (grid[nx][ny] != grid[i][j]) continue;

                edgeCount++;

                if (!visited[nx][ny]) {
                    visited[nx][ny] = true;
                    q.push({nx, ny});
                }
            }
        }

        return edgeCount / 2 >= cells;
    }

public:
    bool containsCycle(vector<vector<char>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        vector<vector<bool>> visited(rows, vector<bool>(cols, false));

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (!visited[i][j] && bfs(i, j, grid, visited)) return true;
            }
        }

        return false;
    }
};