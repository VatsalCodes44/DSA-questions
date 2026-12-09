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
    TreeNode* voilation1 = nullptr;
    TreeNode* adjacent = nullptr;
    TreeNode* voilation2 = nullptr;
    TreeNode* last = nullptr;
    void f(TreeNode* root) {
        if (!root) return;
        f(root->left);
        if (last && last->val > root->val) {
            if (!voilation1) {
                voilation1 = last;
                adjacent = root;
            }
            else {
                voilation2 = root;
                return;
            }
        }
        last = root;
        f(root->right);
    }
    void recoverTree(TreeNode* root) {
        f(root);
        if (voilation2) {
            int temp = voilation1->val;
            voilation1->val = voilation2->val;
            voilation2->val = temp;
        }
        else {
            int temp = voilation1->val;
            voilation1->val = adjacent->val;
            adjacent->val = temp;
        }
    }
};