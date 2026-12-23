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
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) 
    {   
        //Inorder: left, root, right
        //Postorder: left, right, root

        int n = inorder.size();
        int m = postorder.size(); 

        int root = postorder[n - 1];
        
        //Find last left
        int leftEnd = -1;
        int rightStart = -1;

        for (int i{}; i < inorder.size(); i++)
        {
            if (inorder[i] == root)
            {
                leftEnd = i - 1;
                rightStart = i + 1;
            }
        }

        //Root
        TreeNode* res = new TreeNode(root);

        //First part left subtree
        res->left = build(0, leftEnd, 0, leftEnd, inorder, postorder);
        
        int rightEnd = n - 1;
        int post2Index = m - 2;
        //Second part right subtree
        res->right = build(rightStart, rightEnd, rightStart - 1, post2Index, inorder, postorder); //...

        //CHECL THIS TOMORROW
        //res->right = build(rightStart, rightEnd, rightStart, post2Index, inorder, postorder);
        return res;
    }

    TreeNode* build(int inStart, int inEnd, int postStart, int postEnd, vector<int>& inorder, vector<int>& postorder)
    {

        //Base Case
        if (inStart > inEnd)
        {
            return nullptr;
        }

        //Create the root
        TreeNode* root = new TreeNode(postorder[postEnd]);

        //Find mid
        int midVal = postorder[postEnd];
        
        //Count holds idx.
        int mid = inStart;

        while (inorder[mid] != midVal)
        {
            mid += 1;
        }

        //VISUALIZE... 
        //Values to the left of mid.
        int k = mid - inStart;

        root->left  = build(inStart, mid - 1, postStart, postStart + k - 1, inorder, postorder);

        root->right = build(mid + 1, inEnd, postStart + k, postEnd - 1, inorder, postorder);

        return root;
    }

private:

};