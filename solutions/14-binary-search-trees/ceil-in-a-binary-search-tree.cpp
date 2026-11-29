#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

int findCeil(TreeNode* node, int x) {
    int ans=-1;
    while(node){
        if(node->val==x){
            ans=node->val;
            return ans;
        }
        if(node->val>x){
            ans=node->val;
            node=node->left;
        } else {
            node=node->right;
        }
    }
    // cout<<ans<<endl;
    return ans;
}
