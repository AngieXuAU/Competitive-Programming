#include <iostream>
#include <stack>
#include <vector>

using namespace std;

class Solution {
  public:
    static vector<int> productExceptSelf(vector<int> &nums) {
        stack<int> tails;
        tails.push(1);
        int tmp = 1;

        for (int i = nums.size() - 1; i >= 1; i--) {
            tmp *= nums.at(i);
            tails.push(tmp);
        }

        vector<int> results;
        int head = 1;
        for (int j = 0; j <= nums.size() - 1; j++) {
            int tail = tails.top();
            tails.pop();
            results.push_back(head * tail);
            head *= nums.at(j);
        }

        return results;
    }
};

void pprint(std::vector<int> rotated) {
    for (int x : rotated) {
        std::cout << x << "\t";
    }
    std::cout << std::endl;
}

int main() {
    vector<int> nums = {1, 2, 3, 4};
    vector<int> result = Solution::productExceptSelf(nums);
    pprint(result);
}