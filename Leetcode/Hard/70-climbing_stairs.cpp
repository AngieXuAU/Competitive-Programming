#include <vector>

using namespace std;

class Solution {
  public:
    int climbStairs(int n) {
        vector<int> dp(n + 1);
        // let dp[i] be:
        // number of ways to climb up i steps
        dp[0] = 1;
        dp[1] = 1;

        // case 1: most recent step was 1
        // case 2: most recent step was 2
        // dp[i] = dp[i-1] + dp[i-2];
        // i >= 2;
        for (int i = 2; i <= n; i++) {
            dp[i] = dp[i - 1] + dp[i - 2];
        }

        return dp[n];
    }
};