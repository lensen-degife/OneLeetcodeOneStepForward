class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        if (intervals.empty())
            return {};
            sort(intervals.begin(), intervals.end());
        vector<vector<int>> ans;
        vector<int> temp;
        int n = intervals.size();

        temp = intervals[0];
        int a, b, c, d;

        for (int i = 0; i < n; i++) {
            a = temp[0];
            b = temp[1];
            c = intervals[i][0];
            d = intervals[i][1];
            if (a <= d && c <= b) {
                temp[0] = min(a, c);
                temp[1] = max(b, d);
            } else {

                ans.push_back(temp);
                temp = intervals[i];
            }
        }
        ans.push_back(temp);
        return ans;
    }
};