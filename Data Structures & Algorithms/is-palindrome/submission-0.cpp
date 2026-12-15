#include <cctype>
#include <string>
using namespace std;

class Solution {
public:
    bool isPalindrome(string s) {
        int left = 0;
        int right = s.size() - 1;

        while (left < right) {
            while (left < right && !isalnum(s[left])) {
                left++;
            }
            while (left < right && !isalnum(s[right])) {
                right--;
            }

            char cLeft = tolower(s[left]);
            char cRight = tolower(s[right]);

            if (cLeft != cRight) {
                return false;
            }

            left++;
            right--;
        }

        return true;
    }
};