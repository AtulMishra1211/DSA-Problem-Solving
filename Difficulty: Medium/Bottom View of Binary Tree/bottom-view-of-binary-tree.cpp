/*
Definition for Node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution {
  public:
    vector<int> bottomView(Node *root) {
        // code here
        vector<int>ans;
        if(root==NULL)return ans;
        queue<pair<Node*, int>>q;
        map<int,int>mpp;
        q.push({root,0});
            while(!q.empty()){
                auto it = q.front();
                q.pop();
                Node* node = it.first;
                int line = it.second;
                mpp[line] = node->data;
                if(node->left!=NULL){
                    q.push({node->left, line-1});
                }
                if(node->right!=NULL){
                    q.push({node->right, line+1});
                }
            }
            for(auto p : mpp){
                ans.push_back(p.second);
            }
            return ans;
        
    }
};