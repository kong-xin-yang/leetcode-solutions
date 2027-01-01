class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) {
            return false;
        }

        int divisor = 1;
        while (x / divisor >= 10) {
            divisor *= 10;
        }

        return recursiveCheck(x, divisor);
    }

    bool recursiveCheck(int x, int divisor) {
        if (divisor <= 1) {
            return true;
        }

        int firstDigit = x / divisor;
        int lastDigit = x % 10;

        if (firstDigit != lastDigit) {
            return false;
        }

        int newNum = (x % divisor) / 10;
        
        return recursiveCheck(newNum, divisor / 100);
    }
};