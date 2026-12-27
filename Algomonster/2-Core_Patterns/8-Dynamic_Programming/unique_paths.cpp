#include <iostream>
#include <limits>
#include <vector>

using namespace std;

int unique_paths(int m, int n) {
    // WRITE YOUR BRILLIANT CODE HERE
    vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));
    // first index [0, m-1]
    // second index [0, n-1]

    dp[0][1] = 1;

    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
        }
    }

    return dp[m][n];
}

void ignore_line() {
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

int main() {
    int m;
    std::cin >> m;
    ignore_line();
    int n;
    std::cin >> n;
    ignore_line();
    int res = unique_paths(m, n);
    std::cout << res << '\n';
}
