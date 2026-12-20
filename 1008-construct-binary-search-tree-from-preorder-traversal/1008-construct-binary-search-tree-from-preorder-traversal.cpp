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
TreeNode* build(vector<int>& preorder, int& index, long long lower, long long upper) {
        // All preorder values are already used, so there is no subtree left.
        if (index >= (int)preorder.size()) {
            return nullptr;
        }
 
        // Stores the next value that has not been used yet.
        int value = preorder[index];
 
        // A value outside the range belongs to another subtree.
        if (value <= lower || value >= upper) {
            return nullptr;
        }
 
        // The value fits this range, so it becomes the current root.
        TreeNode* root = new TreeNode(value);
 
        // Move forward because this value is now used.
        index++;
 
        root->left = build(preorder, index, lower, value);
        root->right = build(preorder, index, value, upper);
 
        return root;
    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
       int index = 0;
 
        return build(preorder, index, LLONG_MIN, LLONG_MAX);
    }
};
