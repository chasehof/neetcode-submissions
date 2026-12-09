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


    void helper(TreeNode* root, int depth, int& best) { 
        if (!root) { return; } 


        depth++;


        best = std::max(depth, best);

        helper(root->left, depth, best);
        helper(root->right, depth, best);
        return;
    

    }
    int maxDepth(TreeNode* root) {
        if(!root) {return 0;}
        int depth{1};
        int best{1};

        helper(root->left, depth, best);
        helper(root->right, depth, best);


        return best;
    }
};
