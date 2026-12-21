class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int max;
        for (int i = 0; i < nums.size(); i++) {
            max = nums[nums.size() - k];
        }
        return max;
    }
};