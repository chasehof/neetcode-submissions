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
    enum class Side { Left, Right };
    bool isValidBST(TreeNode* root) {
        return helper(root, -1000000001, 1000000001);
    }

    bool helper(TreeNode* node, int left, int right) {
        if (!node) {
            return true;
        }

        if (!((node->val > left) && (node->val < right))) {
            return false;
        }

        return helper(node->left, left, node->val) &&
        helper(node->right, node->val, right);

    }
};

/*
you need a helper to pass in the last root

bool helper (TreeNode* node, TreeNode* last, Direction dir){

    if(!node) {return true;}

    if(dir == Direction::Left && last->val > node->val) {return false;}

    if(dir == Direction::Right && last->val < node->val) {return false;}

    helper(node->left, node, Direction::Left);

    helper(node->right, node, Direction::Right);

    return true;

}

enum class Direction {
    Left,
    Right
};

1 2 3

2 1 3

              0
        -1000    1000
    -500       -50


To the right every entry has to be larger than the lowest number above it

To the left every entry has to be smaller than the highest number above it 
*/
