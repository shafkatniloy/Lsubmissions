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
    int sumNumbers(TreeNode* root) {
        int CurrentSum=0;
        return chk(root,CurrentSum);

    }
    int chk(TreeNode* root, int cs)
    {
        if(root==NULL) return 0;
        cs=cs*10 + root->val;
        if(root->left==NULL && root->right==NULL) return cs;

        int leftsum = chk(root->left , cs);
        int rightsum = chk(root->right , cs);
        return leftsum+rightsum;

    }

};