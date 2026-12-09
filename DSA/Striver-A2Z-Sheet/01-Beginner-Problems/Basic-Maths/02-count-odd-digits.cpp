
/*
 * Problem: Count number of odd digits in a number
 * Platform: takeUforward
 * Sheet: Striver's A2Z DSA Sheet
 * Topic: Basic Maths
 * Difficulty: Basic
 *
 * Problem Link:
 * https://takeuforward.org/practice/dsa/count-number-of-odd-digits-in-a-number
 *
 * Problem Statement:
 * Given a non-negative integer n, return the number
 * of odd digits present in it.
 *
 * Constraints:
 * n is a non-negative integer.
 * n contains no leading zeroes except when n is 0.
 *
 * Examples:
 * Input: n = 5
 * Output: 1
 *
 * Input: n = 25
 * Output: 1
 *
 * Input: n = 15
 * Output: 2
 *
 * Approach: Iterative digit counting
 * 1. If n is 0, return 0.
 * 2. Initialize a counter to 0.
 * 3. Check if the last digit is odd using n % 2.
 * 4. Increment the counter if the digit is odd.
 * 5. Divide n by 10 to remove the last digit.
 * 6. Repeat until n becomes 0.
 * 7. Return the total count.
 *
 * Time Complexity: O(log n) for n >= 1
 * Space Complexity: O(1)
 */

class Solution {
public:
    int countOddDigit(int n) {
        // Zero contains no odd digits
        if (n == 0)
            return 0;

        int count = 0;

        while (n > 0) {
            // Check if the last digit is odd
            if (n % 2 != 0)
                count++;

            // Remove the last digit
            n /= 10;
        }

        return count;
    }
};
