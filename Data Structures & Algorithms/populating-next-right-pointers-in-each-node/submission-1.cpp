/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/

class Solution {
public:
    Node* connect(Node* root) {
        if(!root) {return nullptr;}

        std::queue<Node*> q;

        q.push(root);

        while(!q.empty()) {
            std::size_t size = q.size();


            for(std::size_t i = 0; i < size; i++){
                Node* elem = q.front();
                q.pop();
                
                if(i == size - 1){
                    elem->next = nullptr;
                }
                else{
                    elem->next = q.front();
                }
                if(elem->left){
                    q.push(elem->left);
                }
                if(elem->right){
                    q.push(elem->right);
                }

            }


        }
        return root;
        
    }
};

/**
dfs queue where you process by level and a

1 2 3 4 5 

**/