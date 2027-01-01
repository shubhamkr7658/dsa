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
void solve(vector<int>&vec,TreeNode* root){
    if(root==NULL){
        return;
    }
    solve(vec,root->left);
    vec.push_back(root->val);
    solve(vec,root->right);

    return;
}
    vector<vector<int>> closestNodes(TreeNode* root, vector<int>& queries) {
        vector<int>vec;
        solve(vec,root);
        vector<vector<int>>ans;
        int n=queries.size();
        for(int i=0;i<n;i++){
        int a=-1;
        int b=-1;
        auto t1=lower_bound(vec.begin(),vec.end(),queries[i]);
        auto t2=upper_bound(vec.begin(),vec.end(),queries[i]);
        if(t1!=vec.end()){
            b=*t1;
        }
        if(t2!=vec.begin() ){
            a=*(t2-1);
        }
        
        ans.push_back({a,b});
        }
        return ans;
    }
};