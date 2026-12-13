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
int solve(TreeNode* root){
    if(root==NULL){
        return 0;
    }
    int l=0;
    int r=0;
    if(root->left) l=1+solve(root->left);
    if(root->right)r=1+solve(root->right);
    if(abs(l-r)>1){
        return -1e7;
    }
    return max(l,r);
}
    bool isBalanced(TreeNode* root) {
     int a=solve(root);
     return a<0?false:true;
    }
};