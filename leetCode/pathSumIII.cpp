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
 void pathSumHelper(TreeNode* root, int targetSum, unordered_map<long long,int>&m, long long prefixSum, long long& count)
 {
    if(root == nullptr)
    return ;
    
    prefixSum += root->val ;
    if(m.count(prefixSum - targetSum))
    {
        count += m[prefixSum - targetSum] ;
    }
    m[prefixSum]++ ;
    pathSumHelper(root->left, targetSum, m, prefixSum, count) ;
    pathSumHelper(root->right, targetSum, m, prefixSum, count) ;
    m[prefixSum]-- ;

 }
class Solution {
public:
    long long  pathSum(TreeNode* root, int targetSum) {
       unordered_map<long long ,int>m ;
       m[0] = 1 ;
       long long preSum = 0 ;
       long long count = 0 ;
       pathSumHelper(root, targetSum, m, preSum, count) ;
       return count ;
    }
};




















