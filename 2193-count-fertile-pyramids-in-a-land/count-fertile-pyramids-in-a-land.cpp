class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int ans = 0;

        vector<vector<int>> prefix(n, vector<int>(m, 0));

        for(int i = 0; i < n; i++) {
            int sum = 0;
            for(int j = 0; j < m; j++) {
                sum += grid[i][j];
                prefix[i][j] = sum;
            }
        }

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                if(grid[i][j] == 0) continue;

                // Downward pyramids
                int h = 1;
                while(i + h < n && j - h >= 0 && j + h < m) {
                    int fertile = 2 * h + 1;

                    int right = prefix[i + h][j + h];
                    int left = (j - h - 1 < 0) ? 0 : prefix[i + h][j - h - 1];

                    int sum = right - left;

                    if(sum == fertile) {
                        ans++;
                    }
                    else {
                        break;
                    }

                    h++;
                }

                // Upward pyramids
                h = 1;
                while(i - h >= 0 && j - h >= 0 && j + h < m) {
                    int fertile = 2 * h + 1;

                    int right = prefix[i - h][j + h];
                    int left = (j - h - 1 < 0) ? 0 : prefix[i - h][j - h - 1];

                    int sum = right - left;

                    if(sum == fertile) {
                        ans++;
                    }
                    else {
                        break;
                    }

                    h++;
                }
            }
        }
        return ans;
    }
};