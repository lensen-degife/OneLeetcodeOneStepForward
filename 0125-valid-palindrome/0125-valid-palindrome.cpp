class Solution {
public:
    bool isPalindrome(string s) {

        int left = 0;
        int right = s.size() - 1;
        while (left < right) {
            if (!((s[left] >= 'A' && s[left] <= 'Z') ||
                  (s[left] <= 'z' && s[left] >= 'a') ||
                  (s[left] >= '0' && s[left] <= '9'))) {
                left++;
                continue;
            }
            if (!((s[right] >= 'A' && s[right] <= 'Z') ||
                  (s[right] <= 'z' && s[right] >= 'a') ||
                  (s[right] >= '0' && s[right] <= '9'))) {
                right--;
                continue;
            }
            if (s[left] >= 'A' && s[left] <= 'Z') {
                s[left] = s[left] + ('a' - 'A');
            }
            if (s[right] >= 'A' && s[right] <= 'Z') {
                s[right] = s[right] + ('a' - 'A');
            }
            if (s[left] != s[right]) {
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
};