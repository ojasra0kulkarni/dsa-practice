# Binary Search Trees

## Find K-th smallest and largest element in BST

Use inorder for smallest and reverse inorder for largest. Pass k by reference and decrement it to find the k-th node while traversing.

- Don't forget early exit in recursion after finding the answer.
- TC O(N), SC O(H)

## Check if a tree is a BST or BT

Passing down min/max bounds helps validate each node value against its parent's constraints. Super common pattern for BST checks.

- Remember to use long long for min/max bounds to handle INT_MIN/INT_MAX node values correctly.
- TC O(N), SC O(H)
