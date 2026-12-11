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
    vector<vector<int>> levelOrder(TreeNode* root) {
        if(!root) {return {};}

        std::vector<std::vector<int>> res{};

        std::queue<TreeNode*> q{};
        q.push(root);
        std::vector<int> level{};

        while(!q.empty()) {

        std::size_t level_size{q.size()};

        for(int i = 0; i < level_size; i++) {
            TreeNode* node = q.front();
            if(node->left) {q.push(node->left);}
            if(node->right) {q.push(node->right);}
            level.push_back(node->val);
            q.pop();
        }

        res.emplace_back(level);
        level.clear();
        }

        return res;
        
    }
};


/*

BFS
if(!root) {return {{}};}

std::vector<std::vector<int>> res{}

std::queue<TreeNode*> q{root};

while(!q.empty()) {

std::vector<int> level{};

std::size_t level_size{q.size()};




for(int i = 0; i < level_size; i++) {
    TreeNode* node = q.front()
    if(node->left) {q.push(node->left);}
    if(node->right) {q.push(node->right);}
    q.push(node->right);
    level.push_back(q.front());
    q.pop();
}

res.emplace_back(level);
level.clear();

}

return res;


1, 2, 3, 4, 5, 6,7

q[1]


*/
