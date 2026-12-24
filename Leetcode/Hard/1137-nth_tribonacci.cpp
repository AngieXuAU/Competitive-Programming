#include <iostream>
#include <vector>

using namespace std;

class Solution {
  public:
    static int tribonacci(int n) {
        vector<int> result(n + 1);
        result[0] = 0;
        result[1] = 0;
        result[2] = 0;
        cout << result[0] << result[1] << result[2] << endl;
        for (int i = 3; i <= n; i++) {
            result[i] = result[i - 1] + result[i - 2] + result[i - 3];
            cout << result[i - 3] << '+' << result[i - 2] << '+'
                 << result[i - 1] << endl;
        }
        return result[n - 1];
    }
};

int main() {
    cout << Solution::tribonacci(4);
    return 0;
}