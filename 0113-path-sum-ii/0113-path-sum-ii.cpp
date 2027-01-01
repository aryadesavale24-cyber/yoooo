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
    vector<vector<int>>ans;
    void f(TreeNode*root,int targetSum,int count,vector<int>temp){
        if(root==NULL) return;
        if(root->left==NULL&&root->right==NULL){
            if(count+root->val==targetSum){
                temp.push_back(root->val);
                ans.push_back(temp);
                return;
            }
            else return;
        }
        temp.push_back(root->val);
        f(root->left,targetSum,count+root->val,temp);
        f(root->right,targetSum,count+root->val,temp);

    }

    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        if(root==NULL) return ans;
        vector<int>temp;
        int count=0;
        f(root,targetSum,count,temp);
        return ans;


        
    }
};