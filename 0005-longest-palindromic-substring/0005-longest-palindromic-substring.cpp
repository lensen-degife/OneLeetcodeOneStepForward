class Solution {
public:
    string longestPalindrome(string s) {
        string result = "";
        int n = s.size() - 1;
        for (int i = 0; i <= n; i++) {
            for (int j = i; j <= n; j++) {
                if (isPalindrome(s, i, j)) {
                    if (j - i + 1 > result.size()) {
                        result = "";
                        int left = i;
                        int right = j;
                        while(left <= right){
                            result += s[left];
                            left++;
                        }
                    }
                }
            }
        }
        return result;
    }
    bool isPalindrome(string& s, int left, int right) {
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
