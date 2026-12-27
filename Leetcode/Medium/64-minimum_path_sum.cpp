#include <iostream>
#include <vector>


using namespace std;

class Solution {
  public:
    int minPathSum(vector<vector<int>> &grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));

        dp[1][1] = grid[0][0];
        for (int i = 1; i <= m; i++) {
            for (int j = 1; j <= n; j++) {
                if (i == 1) {
                    dp[i][j] = dp[i][j - 1] + grid[i - 1][j - 1];
                } else if (j == 1) {
                    dp[i][j] = dp[i - 1][j] + grid[i - 1][j - 1];
                } else {
                    dp[i][j] =
                        min(dp[i - 1][j], dp[i][j - 1]) + grid[i - 1][j - 1];
                }
                // cout << dp[i][j] << '\t';
            }
            cout << endl;
        }

        return dp[m][n];
    }
};