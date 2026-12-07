class Solution {
public:
    string removeDuplicateLetters(string s) {
        vector<int> lastIndex(26, 0);
        for (int i = 0; i < s.size(); i++) {
            lastIndex[s[i] - 'a'] = i;
        }

        vector<bool> seen(26, false);
        string st; 
        for (int i = 0; i < s.size(); i++) {
            char c = s[i];
            int idx = c - 'a';

            if (seen[idx]) continue;

            while (!st.empty() && st.back() > c && lastIndex[st.back() - 'a'] > i) {
                seen[st.back() - 'a'] = false;
                st.pop_back();
            }

            st.push_back(c);
            seen[idx] = true;
        }

        return st;
    }
};
