/*
 * pattern/data structure: integer
 * space & time complexity: O(1), O(1)
 * key takeaway: check for overflow before it actually overflows
 */
class Solution {
public:
    int myAtoi(string s) {
        // remove leading whitespace
        int i = 0;
        while (i < s.size() &&
                std::isspace(static_cast<unsigned char>(s[i]))) {
            i++;
        }

        string trimmedString = s.substr(i);
        
        // identify signedness
        bool isPositive = true;
        if (trimmedString[0] == '+') {
            trimmedString.erase(0, 1);
        } else if (trimmedString[0] == '-') {
            trimmedString.erase(0, 1);
            isPositive = false;
        }

        int result = 0;

        // remove leading zeros
        i = 0;
        while (i < trimmedString.size() && trimmedString[i] == 0) {
            i++;
        }
        if (i == trimmedString.size()) {
            return result;
        }
        
        trimmedString = trimmedString.substr(i);

        // conversion of numbers
        for (char c : trimmedString) {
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