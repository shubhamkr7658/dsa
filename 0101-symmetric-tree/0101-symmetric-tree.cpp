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
vector<int>vec;
void solve(TreeNode * root){
    if(root==NULL){
        vec.push_back(-101);
        return;
    }
    vec.push_back(root->val);
    solve(root->left);
    solve(root->right);
     return;
}
int i=0;
bool check(TreeNode * root){
   if(root==NULL){
    if(vec[i]==-101){  
    i++;
    return true;
    }
    return false;
   }
   if(vec[i]!=root->val){
    return false;
   }
 i++;
    bool l=check(root->right);
    bool r=check(root->left);
    return (l&r);
}

    bool isSymmetric(TreeNode* root) {
        solve(root->left);
        return check(root->right);
    }
};