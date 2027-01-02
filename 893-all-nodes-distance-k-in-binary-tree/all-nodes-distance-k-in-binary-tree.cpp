/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    void parent_match(TreeNode*root, unordered_map<TreeNode*, TreeNode*> &parent_map, TreeNode* target, int k){
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            TreeNode* curr = q.front();
            q.pop();
            if(curr->left!=NULL){
                parent_map[curr->left] = curr;
                q.push(curr->left);
            }
            if(curr->right!=NULL){
                parent_map[curr->right] = curr;
                q.push(curr->right);
            }
        }
    }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        
        unordered_map<TreeNode*, TreeNode*> parent_map;
        parent_match(root, parent_map, target, k);

        queue<TreeNode*>q;
        q.push(target);
        unordered_map<TreeNode*, bool>visiting;
        visiting[target] = true;
        int dis = 0;
        while(!q.empty()){
           int size = q.size();
           
           if(dis==k)break;
           dis++;
           for(int i = 0; i<size; i++) {

            TreeNode* curr = q.front();
             q.pop();

              if(curr->left!=NULL && !visiting[curr->left]){
              
              q.push(curr->left);
              visiting[curr->left] = true;
              }

              if(curr->right!=NULL && !visiting[curr->right]){
              
              q.push(curr->right);
              visiting[curr->right] = true;
              }
              if(parent_map[curr] && !visiting[parent_map[curr]]){
              
              q.push(parent_map[curr]);
              visiting[parent_map[curr]]= true;
               }


           }
           
           

        }
        vector<int>ans;
           while(!q.empty()){
            TreeNode* temp = q.front();
            q.pop();
            ans.push_back(temp->val);
            
           }
          
           return ans;
    }
};