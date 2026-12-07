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
    void traverse(int& i,TreeNode* root){
        if(root==NULL){
            return;
        }
        i++;
        traverse(i,root->left);
        traverse(i,root->right);
    }
    bool dfs(TreeNode* root,int ind,int totalNode){
        if(root==NULL){
            return true;
        }
        if(ind>totalNode){
            return false;
        }
        return dfs(root->left,ind*2,totalNode)&& dfs(root->right,2*ind+1,totalNode);
    }
    bool isCompleteTree(TreeNode* root) {
        int i=0;
        traverse(i,root);
        int totalNode=i;
        return dfs(root,1,totalNode);
    }
};