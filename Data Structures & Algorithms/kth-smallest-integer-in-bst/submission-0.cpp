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
    int kthSmallest(TreeNode* root, int k) {
        std::priority_queue<int, std::vector<int>, std::greater<int>> pq{};

        helper(root, pq);

        for(int i = 1; i < k; i++){
            pq.pop();
        }

        return pq.top();
    }


    void helper(TreeNode* root, std::priority_queue<int, std::vector<int>, std::greater<int>>& pq){
        if(!root) {return;}

        pq.push(root->val);

        helper(root->left, pq);
        helper(root->right, pq);


        return;
    }
};


/**
smallest on bottom left

    4
  3   5
 2 x
1 

std::priority_queue pq{};
    dfs(root)

    pq.pop() k times 

    pq.front() is the result? 

    [5, 4, 3, 2, 1]

    k = 1
    k = 2

**/