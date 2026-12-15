
class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        if (root == nullptr) {
            return ans;
        }
        queue<TreeNode*> q;

        q.push(root);

        while (!q.empty()) {
            int size = q.size();
            vector<int> currentLevel;
            for (int i = 0; i < size; i++) {
                TreeNode* r = q.front();
                q.pop();
                currentLevel.push_back(r->val);
                if (r->left) {
                    q.push(r->left);
                }
                if (r->right) {
                    q.push(r->right);
                }
            }

            ans.push_back(currentLevel);
        }
        return ans;
    }
};