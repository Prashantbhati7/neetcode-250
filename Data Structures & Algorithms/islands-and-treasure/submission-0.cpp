class Solution {
   public:
    vector<int> dr = {-1, 0, 1, 0}, dc = {0, 1, 0, -1};
    int n, m;
    bool isValid(int u, int v) { return (u >= 0 && u < n && v >= 0 && v < m); }
    void islandsAndTreasure(vector<vector<int>>& grid) {
        queue<pair<int, int>> q;
        n = grid.size();
        m = grid[0].size();
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 0) q.push({i, j});
            }
        }
        int lvl = 0;
        while (q.size()) {
            int count = q.size();
            lvl++;
            for (int i = 0; i < count; i++) {
                auto [u, v] = q.front();
                q.pop();
                for (int i = 0; i < 4; i++) {
                    if ( isValid(u+dr[i],v+dc[i]) && grid[u+dr[i]][v+dc[i]]>lvl )  {
                        grid[u+dr[i]][v+dc[i]] = lvl;
                        q.push({u+dr[i],v+dc[i]});
                    }
                }
            }
        }
        return;
    }
};
