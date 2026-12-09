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

class BSTIterator {
public:
    stack<TreeNode*> st;
    TreeNode* mover = nullptr;
    BSTIterator(TreeNode* root) {
        st = stack<TreeNode*>();
        mover = root;
    }

    int next() {
        while(mover) {
            st.push(mover);
            mover = mover->left;
        }
        int ans = -1;
        if (!mover) {
            mover = st.top();
            st.pop();
            ans = mover->val;
            mover = mover->right;
        }
        return ans;
    }

    bool hasNext() { return st.size() > 0 || mover; }
};