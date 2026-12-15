class Solution {
private:
    void dfs(TreeNode* root, int level, vector<vector<int>>& ans) {
        if (root == nullptr) {
            return;
        }
        if (ans.size() == level) {
            ans.push_back({});
        }
        ans[level].push_back(root->val);
        dfs(root->left, level + 1, ans);
        dfs(root->right, level + 1, ans);
    }

public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        dfs(root, 0, ans);
        return ans;
    }
};
