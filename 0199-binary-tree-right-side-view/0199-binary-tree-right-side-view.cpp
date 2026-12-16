class Solution {
public:
    vector<int> rightSideView(TreeNode* root) {
        vector<int> ans;
        if (root == nullptr) {
            return ans;
        }

        queue<TreeNode*> qu;
        qu.push(root);

        while (!qu.empty()) {
            int levelSize = qu.size(); // Number of nodes at the current depth

            for (int i = 0; i < levelSize; ++i) {
                TreeNode* temp = qu.front();
                qu.pop();

                // The first node popped in this level is the rightmost one
                if (i == 0) {
                    ans.push_back(temp->val);
                }

                // Push right first so it's at the front for the next level
                if (temp->right) {
                    qu.push(temp->right);
                }
                if (temp->left) {
                    qu.push(temp->left);
                }
            }
        }

        return ans;
    }
};
