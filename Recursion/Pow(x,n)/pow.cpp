class Solution {
public:
    double myPow(double x, int n) {
        double ans = 1;
        long long m = n;

        if(m<0)
          m=-m;

        while (m > 0) {
            if (m % 2 == 1) {
                ans = ans * x;
                m = m - 1;
            } else {
                m = m / 2;
                x = x * x;
            }
        }

        if (n < 0)
            return 1 / ans;
        return ans;
    }
};


// Example 1:
// Input: x = 2.00000, n = 10
// Output: 1024.00000

// Example 2:
// Input: x = 2.10000, n = 3
// Output: 9.26100

// Example 3:
// Input: x = 2.00000, n = -2
// Output: 0.25000
// Explanation: 2-2 = 1/22 = 1/4 = 0.25