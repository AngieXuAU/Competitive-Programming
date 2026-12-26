#include <algorithm>
#include <vector>

using namespace std;

class Solution {
  public:
    int rob(vector<int> &nums) {
        if (nums.size() == 1)
            return nums[0];
        if (nums.size() == 2)
            return max(nums[0], nums[1]);

        // from now on, nums.size() >= 3
        vector<int> sols(nums.size() + 1);

        sols[0] = 0;
        sols[1] = nums[0];
        sols[2] = max(nums[0], nums[1]);

        for (int i = 3; i <= nums.size(); i++) {
            sols[i] = max(sols[i - 1], sols[i - 2] + nums[i - 1]);
        }

        // bases:
        // nums: [0, 1, 2, 3, 4]
        // sol: [0: 0, 1: nums[0], 2: max(nums[0], nums[1]), 3: max(sol[2],
        // sol[1] + nums[3]), 4: max(sol[3], sol[2] + nums[4])] NOTE: index[i] =
        // ith house, max is index[n] = nth house

        return sols[nums.size()];
    }
};