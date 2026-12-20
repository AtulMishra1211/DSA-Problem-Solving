/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int height(TreeNode* node){
        if(node== NULL ) return 0;
        int lh = height(node->left);
        int rh  = height(node->right);
        return max(lh,rh) + 1;
    }
    int maxi =0;
    int diameterOfBinaryTree(TreeNode* root) {
         if(root==NULL) return 0;
         TreeNode* node = root;
         
         int lh = height(node->left);
         int rh = height(node->right);
         maxi = max(maxi, lh+rh);
         diameterOfBinaryTree(node->left);
         diameterOfBinaryTree(node->right);
         return maxi;
    }
};