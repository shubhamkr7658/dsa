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
bool solve(TreeNode* p, TreeNode* q){
    if((p!=NULL && q!=NULL)){
        int a,b;
    if(p)
     a=p->val;
    if(q)
    b=q->val;
    if(a!=b){
        return false;
    }
   return solve(p->left,q->left) && solve(p->right, q->right);
    }
    else if(p==NULL && q==NULL){
        return true;;
    }
    else{
        return false;
    }
    return true;
}
    bool isSameTree(TreeNode* p, TreeNode* q) {
        return solve(p,q);
    }
};