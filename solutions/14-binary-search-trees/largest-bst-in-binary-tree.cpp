#include <bits/stdc++.h>
using namespace std;
#define pb push_back
class Solution {
public:
    vector<int> f(TreeNode* node, int &mx) {
        if(!node) return {1, INT_MAX, INT_MIN, 0};
        auto l = f(node->left, mx);
        auto r = f(node->right, mx);
        if(l[0] && r[0] && node->val > l[2] && node->val < r[1]) {
            int sz = l[3] + r[3] + 1;
            mx = max(mx, sz);
            return {1, min(l[1], node->val), max(r[2], node->val), sz};
        }
        return {0, 0, 0, 0};
    }
    int largestBst(TreeNode* root) {
        int mx = 0;
        f(root, mx);
        // cout<<ans<<endl;
        return mx;
    }
};

// edge case: empty input handled above
