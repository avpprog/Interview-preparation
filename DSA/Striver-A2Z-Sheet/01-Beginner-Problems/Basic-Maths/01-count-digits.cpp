
/*
 * Problem: Count all Digits of a Number
 * Platform: takeUforward
 * Sheet: Striver's A2Z DSA Sheet
 * Topic: Basic Maths
 * Difficulty: Basic
 *
 * Problem Link:
 * https://takeuforward.org/practice/dsa/count-all-digits-of-a-number
 *
 * Problem Statement:
 * Given a non-negative integer n, return the number
 * of digits present in it.
 *
 * Constraints:
 * 0 <= n <= 5000
 *
 * Examples:
 * Input: n = 4
 * Output: 1
 *
 * Input: n = 234
 * Output: 3
 *
 * Approach: Iterative digit counting
 * 1. If n is 0, return 1.
 * 2. Initialize a counter to 0.
 * 3. Repeatedly divide n by 10 to remove its last digit.
 * 4. Increment the counter after each division.
 * 5. Return the total count.
 *
 * Time Complexity: O(log n) for n >= 1
 * Space Complexity: O(1)
 */

class Solution {
public:
    int countDigit(int n) {
        // Handle the special case of zero
        if (n == 0)
            return 1;

        int count = 0;

        // Count digits by removing the last digit
        while (n > 0) {
            n /= 10;
            count++;
        }

        return count;
    }
};
