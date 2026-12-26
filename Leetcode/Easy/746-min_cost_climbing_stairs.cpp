#include <algorithm>
#include <vector>


using namespace std;

class Solution {
  public:
    int minCostClimbingStairs(vector<int> &cost) {
        vector<int> dp(cost.size() + 1);

        dp[0] = 0;
        dp[1] = 0;

        // dp[i] = minimum total cost of climbing up to the ith step
        // NOT including paying the ith step (cost of ith = cost[i-1])
        // answer: dp[n], n = cost.size()

        for (int i = 2; i <= cost.size(); i++) {
            dp[i] = min(dp[i - 1] + cost[i - 1], dp[i - 2] + cost[i - 2]);
        }

        return dp[cost.size()];
    }
};