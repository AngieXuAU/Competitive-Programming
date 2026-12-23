#include <cmath>
using namespace std;

class Solution {
  private:
    double pow(double x, long long n) {
        if (n == 0)
            return 1;

        double s = pow(x, n / 2);

        return (n % 2 == 0 ? s * s : s * s * x);
    }

  public:
    double myPow(double x, int n) {
        long long exp = n;
        double result = pow(x, std::llabs(exp));

        return n < 0 ? (1 / result) : result;
    }
};