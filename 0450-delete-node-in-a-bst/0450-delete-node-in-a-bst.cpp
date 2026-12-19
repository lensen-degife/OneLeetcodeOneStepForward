class Solution {
public:
    TreeNode* deleteNode(TreeNode* root, int key) {
        if (root == nullptr) {
            return nullptr;
        }

        // 1. Search for the node to delete
        if (key < root->val) {
            root->left = deleteNode(root->left, key);
        } 
        else if (key > root->val) {
            root->right = deleteNode(root->right, key);
        } 
        // 2. Found the node to delete
        else {
            // Case 1 & 2: Node has 0 or 1 child
            if (root->left == nullptr) {
                TreeNode* temp = root->right;
                delete root;
                return temp;
            } 
            else if (root->right == nullptr) {
                TreeNode* temp = root->left;
                delete root;
                return temp;
            }

            // Case 3: Node has 2 children
            // Find the smallest node in the right subtree (inorder successor)
            TreeNode* successor = findMin(root->right);
            
            // Copy the successor's value to this node
            root->val = successor->val;
            
            // Delete the duplicate successor from the right subtree
            root->right = deleteNode(root->right, successor->val);
        }

        return root;
    }

private:
    TreeNode* findMin(TreeNode* node) {
        while (node->left != nullptr) {
            node = node->left;
        }
        return node;
    }
};
