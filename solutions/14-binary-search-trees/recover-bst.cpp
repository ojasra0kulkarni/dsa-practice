#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    TreeNode* prev = NULL;
    TreeNode* first = NULL;
    TreeNode* middle = NULL;
    TreeNode* last = NULL;
    void inorder(TreeNode* node) {
        if(!node) return;
        inorder(node->left);
        if(prev && node->val < prev->val) {
            if(!first) {
                first = prev;
                middle = node;
            } else {
                last = node;
            }
        }
        prev = node;
        inorder(node->right);
    }
    void recoverTree(TreeNode* root) {
        first = middle = last = prev = NULL;
        inorder(root);
        if(first && last) swap(first->val, last->val);
        else if(first && middle) swap(first->val, middle->val);
    }
};

int main() {
    TreeNode* root = new TreeNode(3);
    root->left = new TreeNode(1);
    root->right = new TreeNode(4);
    root->right->left = new TreeNode(2);
    Solution s;
    s.recoverTree(root);
    cout << root->left->val << endl;
    return 0;
}
