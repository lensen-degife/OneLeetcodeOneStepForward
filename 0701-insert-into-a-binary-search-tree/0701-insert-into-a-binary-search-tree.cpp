
class Solution {
public:
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        if(root == nullptr){
            return new TreeNode(val);
        }
        TreeNode* curr = root;
        while(true){
           if(curr->val > val){
             if(curr->left == nullptr){
                curr->left = new TreeNode(val);
                break;
             }
             curr = curr->left;
           }
           if(curr->val < val){
            if(curr->right == nullptr){
                curr->right = new TreeNode(val);
                break;
            }
            curr = curr->right;
           }
        }
        return root;
    }
};