class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        int n = land.size(), m = land[0].size();
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (land[i][j] == 0) { continue; }
                int x = i, y = j;
                while (x < n && land[x][y]) { x++; } x--;
                while (y < m && land[x][y]) { y++; } y--;
                ans.push_back({i, j, x, y});
                for (int a = i; a <= x; a++) {
                    for (int b = j; b <= y; b++) {
                        land[a][b] = 0;
                    }
                }
            }
        }
        return ans;
    }
};