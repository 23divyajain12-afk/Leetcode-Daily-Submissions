class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int cnt = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 1; j < n - 1; j++) {

                if (!grid[i][j]) continue;

                for (int d = 1; i + d < m; d++) {

                    if (j - d < 0 || j + d >= n)
                        break;

                    bool ok = true;
                    int row = i + d;

                    for (int l = j - d; l <= j + d; l++) {
                        if (!grid[row][l]) {
                            ok = false;
                            break;
                        }
                    }

                    if (!ok) break;

                    cnt++;
                }

                for (int d = 1; i - d >= 0; d++) {

                    if (j - d < 0 || j + d >= n)
                        break;

                    bool ok = true;
                    int row = i - d;

                    for (int l = j - d; l <= j + d; l++) {
                        if (!grid[row][l]) {
                            ok = false;
                            break;
                        }
                    }

                    if (!ok) break;

                    cnt++;
                }
            }
        }

        return cnt;
    }
};