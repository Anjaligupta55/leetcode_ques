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
    TreeNode* makeparent(TreeNode* root,unordered_map<TreeNode*,TreeNode*>& mp,int start){
        queue<TreeNode*>q;
        q.push(root);
        TreeNode * res;
        while(!q.empty()){
            TreeNode * cur=q.front();
            q.pop();
            if(cur->val==start){
                res=cur;
            }
            if(cur->left){
                q.push(cur->left);
                mp[cur->left]=cur;
            }
            if(cur->right){
                q.push(cur->right);
                mp[cur->right]=cur;
            }
        }
        return res;
    }
    int amountOfTime(TreeNode* root, int start) {
        unordered_map<TreeNode*,TreeNode*>mp;
        TreeNode* target=makeparent(root,mp,start);
        queue<TreeNode*>q;
        unordered_map<TreeNode*,bool>visited;
        q.push(target);
        visited[target]=true;
        int ans=0;
        int maxi=0;
        while(!q.empty()){
            int size=q.size();
            ans++;
            int fl=0;
            for(int i=0;i<size;i++){
                TreeNode * cur=q.front();
                q.pop();
                if(cur->left && !visited[cur->left]){
                    fl=1;
                    q.push(cur->left);
                    visited[cur->left]=true;
                }
                if(cur->right && !visited[cur->right]){
                    fl=1;
                    q.push(cur->right);
                    visited[cur->right]=true;
                }
                if(mp[cur] && !visited[mp[cur]]){
                    fl=1;
                    q.push(mp[cur]);
                    visited[mp[cur]]=true;
                }
            }
            if(fl) maxi++;
        }
        return maxi;
    }
};