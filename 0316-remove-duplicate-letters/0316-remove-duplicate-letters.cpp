class Solution {
public:
    string removeDuplicateLetters(string s) {
        unordered_map<char, int> lastIndex;
        unordered_map<char, bool> inStack;
        stack<char> st;

        for (int i = 0; i < s.size(); i++) {
            lastIndex[s[i]] = i;
        }

        for (int i = 0; i < s.size(); i++) {
            char c = s[i];

            if (inStack[c]) {
                continue;
            }

            while (!st.empty() && st.top() > c && lastIndex[st.top()] > i) {
                inStack[st.top()] = false;
                st.pop();
            }

            st.push(c);
            inStack[c] = true;
        }

        string ans;
        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};
