#include <algorithm>
#include <iostream>
#include <iterator>
#include <limits>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

int unique_paths_ii(std::vector<std::vector<int>> &obstacle_grid) {
    int m = obstacle_grid.size();
    int n = obstacle_grid[0].size();

    vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));

    dp[0][1] = 1;
    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            dp[i][j] = (obstacle_grid[i - 1][j - 1] == 1)
                           ? 0
                           : dp[i][j - 1] + dp[i - 1][j];
        }
    }

    return dp[m][n];
}

template <typename T> std::vector<T> get_words() {
    std::string line;
    std::getline(std::cin, line);
    std::istringstream ss{line};
    ss >> std::boolalpha;
    std::vector<T> v;
    std::copy(std::istream_iterator<T>{ss}, std::istream_iterator<T>{},
              std::back_inserter(v));
    return v;
}

void ignore_line() {
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

int main() {
    int obstacle_grid_length;
    std::cin >> obstacle_grid_length;
    ignore_line();
    std::vector<std::vector<int>> obstacle_grid;
    for (int i = 0; i < obstacle_grid_length; i++) {
        obstacle_grid.emplace_back(get_words<int>());
    }
    int res = unique_paths_ii(obstacle_grid);
    std::cout << res << '\n';
}
