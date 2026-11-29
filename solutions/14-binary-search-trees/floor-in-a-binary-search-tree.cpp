#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

struct TreeNode {
    int data;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : data(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : data(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : data(x), left(left), right(right) {}
};

class Solution {
public:
    int floorInBST(TreeNode* root, int x) {
        int ans = -1;
        TreeNode* curr = root;
        while (curr != nullptr) {
            if (curr->data == x) {
                return curr->data;
            }
            if (curr->data < x) {
                ans = curr->data; // update floor candidate
                curr = curr->right;
            } else { // curr->data > x
                curr = curr->left;
            }
        }
        return ans;

    }
};
