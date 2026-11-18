#include <iostream>
#include <utility>
#include <vector>

using namespace std;

class Solution {
  public:
    static pair<int, int> getMaxTotal(vector<int> &weights) {
        int max = 0, total = 0;

        for (int weight : weights) {
            total += weight;
            if (weight > max) {
                max = weight;
            }
        }

        cout << "minimum: " << max << "\tmaximum: " << total << "\n";
        return pair<int, int>{max, total};
    }

    static bool feasible(vector<int> &weights, int &days, int &capacity) {
        // loop for every day
        int index = 0;
        for (int i = 0; i < days; i++) {
            // reset capacity daily
            int daily_capacity = capacity;

            while (daily_capacity > 0) {
                int new_weight = weights[index]; // DO INDEX RANGE CHECK
                if (new_weight <= daily_capacity) {
                    daily_capacity -= new_weight;
                    index++;
                    if (index == weights.size()) {
                        return true;
                    }
                } else {
                    break; // go to the next day without ^ing index
                }
            }
        }

        if (index < weights.size()) {
            return false;
        }
        return true;
    }

    static int shipWithinDays(vector<int> &weights, int days) {
        pair<int, int> bounds = getMaxTotal(weights);
        int min = bounds.first;
        int max = bounds.second;

        int capacity;
        while (min <= max) {
            capacity = min + (max - min) / 2;

            cout << "checking: " << capacity << "\n";

            if (feasible(weights, days, capacity)) {
                max = capacity - 1;
            } else {
                min = capacity + 1;
            }
        }

        return capacity;
    }
};

int main() {
    vector<int> weights = {1, 5, 4, 4, 2, 3};
    int result = Solution::shipWithinDays(weights, 3);

    cout << result << '\n';

    return 0;
}