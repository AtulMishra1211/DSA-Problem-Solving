/* Binary Tree Node Structure
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};
*/

class Solution {
  public:
    vector<int> postOrder(Node* root) {
        // code here
        stack<Node*>st1;
        stack<Node*>st2;
        st1.push(root);
        vector<int> postOrder;
        if(root==NULL)return postOrder;
        while(!st1.empty()){
            Node* node = st1.top();
            st1.pop();
            if(node->left!=NULL)st1.push(node->left);
            if(node->right!=NULL)st1.push(node->right);
            st2.push(node);
        }
        while(!st2.empty()){
            postOrder.push_back(st2.top()->data);
            st2.pop();
        }
    }
};