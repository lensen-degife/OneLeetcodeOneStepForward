class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> nextGreater;
        stack<int> st;

        for (int num : nums2) {
            while (!st.empty() && num > st.top()) {
                nextGreater[st.top()] = num;
                st.pop();
            }
            st.push(num);
        }
        
        vector<int> ans;
        for (int x : nums1) {
            if (nextGreater.count(x)) {
                ans.push_back(nextGreater[x]);
            } else {
                ans.push_back(-1);
            }
        }

        return ans;
    }
};