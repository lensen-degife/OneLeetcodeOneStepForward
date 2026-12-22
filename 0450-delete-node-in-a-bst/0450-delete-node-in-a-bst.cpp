
class Solution {
public:
    TreeNode* deleteNode(TreeNode* root, int key) { return del(root, key); }

private:
    TreeNode* del(TreeNode* root, int key) {
        if (root == nullptr) {
            return nullptr;
        }

        if (root->val == key) {
            if (root->right == nullptr) {
                TreeNode* leftChild = root->left;
                delete root;
                return leftChild;
            }
            if (root->left == nullptr) {
                TreeNode* rightChild = root->right;
                delete root;
                return rightChild;
            }
            TreeNode* successor = minNode(root->right);
            root->val = successor->val;
            root->right = del(root->right, successor->val);
        } else if (root->val > key) {
            root->left = del(root->left, key);
        } else {
            root->right = del(root->right, key);
        }
        return root;
    }
    TreeNode* minNode(TreeNode* root) {
        while (root->left != nullptr) {
            root = root->left;
        }
        return root;
    }
};