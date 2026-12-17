class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        if (root == nullptr) {
            return ans;
        }

        queue<TreeNode*> qu;
        qu.push(root);
        bool leftRight = true;

        while (!qu.empty()) {
            int size = qu.size();
            list<int> temp;

            for (int i = 0; i < size; i++) {
                TreeNode* node = qu.front();
                qu.pop();

                if (leftRight) {
                    // Left-to-right: append to the back
                    temp.push_back(node->val);
                } else {
                    // Right-to-left: insert at the front
                    temp.push_front(node->val);
                }

                if (node->left) {
                    qu.push(node->left);
                }
                if (node->right) {
                    qu.push(node->right);
                }
            }

            // Convert list<int> to vector<int>
            ans.push_back(vector<int>(temp.begin(), temp.end()));
            leftRight = !leftRight;
        }
        return ans;
    }
};
