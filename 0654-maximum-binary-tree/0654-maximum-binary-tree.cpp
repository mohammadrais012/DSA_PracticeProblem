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
    TreeNode* build(vector<int>& nums, int start, int end){
        if(start>end){
            return NULL;
        }
        int idxMax= start;
        for(int i=start; i<=end; i++){
            if(nums[idxMax]<nums[i]) idxMax=i;
        }
        TreeNode* root= new TreeNode(nums[idxMax]);

        root->left= build(nums,start,idxMax-1);
        root->right=build(nums,idxMax+1,end);

        return root;
    }
    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        int n = nums.size();
        if(n==0) return NULL;
        return build(nums, 0,n-1 );
    }
};