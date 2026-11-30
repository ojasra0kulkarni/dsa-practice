#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    TreeNode* build(vector<int>& arr, int& idx, int lo, int hi) {
        if(idx==arr.size()) return nullptr;
        int val=arr[idx];
        if(val<lo||val>hi) return nullptr; // val outside current subtree range
        TreeNode* curr=new TreeNode(val);
        idx++;
        curr->left=build(arr,idx,lo,val);
        curr->right=build(arr,idx,val,hi);
        return curr;
    }
    TreeNode* bstFromPreorder(vector<int>& pre) {
        int idx=0;
        return build(pre,idx,INT_MIN,INT_MAX);
    }
};
