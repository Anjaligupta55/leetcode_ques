/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        string str;
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            TreeNode* node=q.front();
            q.pop();
            if(node!=NULL){
                q.push(node->left);
                q.push(node->right);
                str.append(to_string(node->val)+",");
            }
            else{
                str.append("#,");
            }
            
        }
        str.pop_back();
        return str;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        if(data == "#") return NULL;
        vector<string>arr;
        stringstream ss(data);
        string temp;
        while(getline(ss,temp,',')){
            arr.push_back(temp);
        }
        queue<TreeNode*>q;
        TreeNode* root=new TreeNode(stoi(arr[0]));
        q.push(root);
        int i=1;
        while(!q.empty()){
            TreeNode* curr=q.front();
            q.pop();
            if(arr[i]!="#"){
                curr->left=new TreeNode(stoi(arr[i++]));
                q.push(curr->left);
            }
            else{
                curr->left=NULL;
                i++;
            }
            if(i < arr.size() && arr[i]!="#"){
                curr->right=new TreeNode(stoi(arr[i++]));
                q.push(curr->right);
            }
            else{
                curr->right=NULL;
                i++;
            }

        }
        return root;
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));