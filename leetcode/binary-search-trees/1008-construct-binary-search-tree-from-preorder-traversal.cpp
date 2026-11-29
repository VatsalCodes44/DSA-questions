#include <bits/stdc++.h>

using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
right(right) {}
};

class Solution {
public:
    int i = 0;
    TreeNode* f(vector<int>& preorder, int lBound, int uBound) {
        if (i == preorder.size() || preorder[i] >= uBound)
            return nullptr;
        TreeNode* root = new TreeNode(preorder[i]);
        i++;
        root->left = f(preorder, lBound, root->val);
        root->right = f(preorder, root->val, uBound);
        return root;
    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        return f(preorder, INT_MIN, INT_MAX);
    }
};