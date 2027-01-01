/*
 * pattern/data structure: integer
 * space & time complexity: O(1), O(n) (n = length of s)
 * key takeaway: leading zero check can be skipped as
 *     it does not affect the final result, and modify the
 *     string in place to minimize memory usage
 */

class Solution {
public:
    int myAtoi(string s) {
        // remove leading whitespace
        int index = 0;
        while (index < s.size() &&
                std::isspace(static_cast<unsigned char>(s[index]))) {
            index++;
        }
        
        // identify signedness
        bool isPositive = true;
        if (s[index] == '+') {
            index++;
        } else if (s[index] == '-') {
            index++;
            isPositive = false;
        }

        int result = 0;

        // conversion of numbers
        for (char c : std::string_view(s).substr(index)) {
            if (!std::isdigit(static_cast<unsigned char>(c))) {
                break;
            }
            int digit = c - '0';

            if (!isPositive) {
                digit = -digit;
            }

            // rounding
            if (result > INT_MAX / 10 ||
                    (result == INT_MAX / 10 && digit % 10 > 7)) {
                return INT_MAX;
            }
            if (result < INT_MIN / 10 ||
                    (result == INT_MIN / 10 && digit % 10 < -8)) {
                return INT_MIN;
            }

            result = result * 10 + digit;
        }

        return result;
    }
};
