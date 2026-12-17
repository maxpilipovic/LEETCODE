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
    TreeNode* searchBST(TreeNode* root, int val) 
    {
        if (!root)
        {
            return nullptr;
        }

        return dfs(root, val);    
    }

    TreeNode* dfs(TreeNode* curr, int val)
    {
        //Base Case
        if (!curr)
        {
            return nullptr;
        }

        if (curr->val == val)
        {
            return curr;
        }

        TreeNode* rPointer = dfs(curr->right, val);
        TreeNode* lPointer = dfs(curr->left, val);

        return rPointer != nullptr ? rPointer : lPointer;
    }

private:

};