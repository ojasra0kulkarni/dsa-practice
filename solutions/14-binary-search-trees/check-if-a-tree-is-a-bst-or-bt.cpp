#include <bits/stdc++.h>
using namespace std;

// TreeNode definition as per common competitive programming platforms
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x, left, right) {}
};

class Solution {
public:
    // Helper function for recursive check
    bool check(TreeNode* node, long long mn, long long mx) {
        if(!node) return true; // null is valid
        if(node->val<=mn||node->val>=mx) return false;
        return check(node->left,mn,node->val)&&check(node->right,node->val,mx);
        
    }

    bool isValidBST(TreeNode* root) {
        return check(root,LLONG_MIN,LLONG_MAX);
        
    }
};

int main() {
    // Test case: Not a BST
    //   5
    //  / \
    // 1   4
    //    / \
    //   3   6
    TreeNode* root=new TreeNode(5);
    root->left=new TreeNode(1);
    root->right=new TreeNode(4);
    root->right->left=new TreeNode(3);
    root->right->right=new TreeNode(6);
    Solution s;
    cout<<s.isValidBST(root)<<endl;

    return 0;
}
