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
    vector<int> getAllElements(TreeNode* r1, TreeNode* r2) {
        vector<int> a, b, ans;
        inorder(r1, a);
        inorder(r2, b);
        int i = 0, j = 0;
        while(i < a.size() && j < b.size()) {
            if(a[i] < b[j]) ans.push_back(a[i++]);
            else ans.push_back(b[j++]);
        }
        while(i < a.size()) ans.push_back(a[i++]);
        while(j < b.size()) ans.push_back(b[j++]);
        return ans;
    }
};
