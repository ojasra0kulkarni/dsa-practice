#include <bits/stdc++.h>
using namespace std;
struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};
class Solution {
public:
    void findPreSuc(Node* root, Node*& prev, Node*& succ, int key) {
        Node* curr = root;
        while(curr != nullptr){
            if(curr->data < key){
                prev = curr;
                curr = curr->right;
            } else {
                curr = curr->left;
            }
        }
        curr = root;
        while(curr != nullptr){
            if(curr->data > key){
                succ = curr;
                curr = curr->left;
            } else {
                curr = curr->right;
            }
        }
    }
};
