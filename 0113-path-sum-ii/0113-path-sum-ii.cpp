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
    void solve(vector<vector<int>> &a,TreeNode* root,int targetSum,int x,vector<int>& b)
    {
        if(root==NULL)
        {
            return;
        }
        b.push_back(root->val);
        x+=root->val;

        if(root->left==NULL && root->right==NULL)
        {
            if(x==targetSum)
            {
                a.push_back(b);
            }
            b.pop_back();
            return;
        }
        solve(a,root->left,targetSum,x,b);
        solve(a,root->right,targetSum,x,b);
        b.pop_back();

    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>> result;
        vector<int> f;
        solve(result,root,targetSum,0,f);
        return result;
        
    }
};