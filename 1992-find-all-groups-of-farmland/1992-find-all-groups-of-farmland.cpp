
class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> ans;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (land[i][j] == 1) {

                    int r2 = i;
                    int c2 = j;

                    // Find bottom-right column
                    while (c2 < n && land[i][c2] == 1) {
                        c2++;
                    }

                    // Find bottom-right row
                    while (r2 < m && land[r2][j] == 1) {
                        r2++;
                    }

                    // Store coordinates
                    ans.push_back({i, j, r2 - 1, c2 - 1});

                    // Mark visited cells as 0
                    for (int x = i; x < r2; x++) {
                        for (int y = j; y < c2; y++) {
                            land[x][y] = 0;
                        }
                    }
                }
            }
        }

        return ans;
    }
};
