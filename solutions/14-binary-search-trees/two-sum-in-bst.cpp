#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void inorder(TreeNode* node, vector<int> &v) {
        if(!node) return;
        inorder(node->left, v);
        v.push_back(node->val);
        inorder(node->right, v);
    }
    bool findTarget(TreeNode* root, int k) {
        vector<int> v;
        inorder(root, v);
        int l = 0, r = v.size() - 1;
        while(l < r) {
            int sum = v[l] + v[r];
            if(sum == k) return true;
            else if(sum < k) l++;
            else r--;
        }
        return false;
    }
};
