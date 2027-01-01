class Solution {
public:
    string longestPalindrome(string s) {
        string result = "";
        int n = s.size() - 1;
        
        for (int i = 0; i <= n; i++) {
            for (int j = i; j <= n; j++) { // 1. Start at 'i' to catch 1-letter palindromes
                if (j - i + 1 > result.size() && isPalindrome(s, i, j)) {
                    result = ""; // 2. Reset result before building the new substring
                    int left = i;
                    int right = j;
                    while (left <= right) {
                        result += s[left];
                        left++;
                    }
                }
            }
        }
        return result;
    }

    // 3. Pass by const reference to prevent copying the string on every call
    bool isPalindrome(const string& s, int left, int right) {
        while (left < right) {
            if (s[left] != s[right]) {
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
};
