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
 TreeNode* solve(vector<int> & preorder,int prestart,int preend,vector<int>& inorder,int instart,int inend,unordered_map<int,int> &mp)
 {
    if(prestart>preend || instart>inend)
    {
        return NULL;
    }
    TreeNode* root=new TreeNode(preorder[prestart]);
    int a=mp[preorder[prestart]];
    int b=a-instart;
    root->left=solve(preorder,prestart+1,prestart+b,inorder,instart,a-1,mp);
    root->right=solve(preorder,prestart+b+1,preend,inorder,a+1,inend,mp);
    return root;
 }
class Solution {
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int,int> mp;
        for(int i=0;i<inorder.size();i++)
        {
            mp[inorder[i]]=i;
        }
        TreeNode* root;
        root=solve(preorder,0,preorder.size()-1,inorder,0,inorder.size()-1,mp);
        return root;
    }
};