class Solution {
public:
    TreeNode* deleteNode(TreeNode* root, int key) {
        if (!root) {
            return nullptr;
        }

        queue<pair<TreeNode*, TreeNode*>> qu;
        qu.push({root, nullptr});

        TreeNode* target = nullptr;
        TreeNode* parent = nullptr;

        while (!qu.empty()) {
            auto [curr, par] = qu.front();
            qu.pop();

            if (curr->val == key) {
                target = curr;
                parent = par;
                break;
            }

            if (curr->left) qu.push({curr->left, curr});
            if (curr->right) qu.push({curr->right, curr});
        }

        if (!target) {
            return root;
        }

        TreeNode* replacement = nullptr;
        if (!target->left) {
            replacement = target->right;
        } else if (!target->right) {
            replacement = target->left;
        } else {
            TreeNode* succParent = target;
            TreeNode* succ = target->right;
            while (succ->left) {
                succParent = succ;
                succ = succ->left;
            }
            target->val = succ->val;
            if (succParent->left == succ) {
                succParent->left = succ->right;
            } else {
                succParent->right = succ->right;
            }
            delete succ;
            return root;
        }

        if (!parent) {
            delete target;
            return replacement;
        }
        if (parent->left == target) {
            parent->left = replacement;
        } else {
            parent->right = replacement;
        }
        delete target;
        return root;
    }
};