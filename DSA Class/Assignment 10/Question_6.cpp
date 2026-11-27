// Question 6: Detect duplicate values in any binary tree using a hash set.
#include <iostream>
#include <unordered_set>
using namespace std;

struct Node {
    int data;
    Node* left = nullptr;
    Node* right = nullptr;
    explicit Node(int value) : data(value) {}
};

bool checkDuplicates(const Node* root, unordered_set<int>& seen)
{
    if (root == nullptr) return false;
    if (!seen.insert(root->data).second) return true;
    return checkDuplicates(root->left, seen) || checkDuplicates(root->right, seen);
}

bool containsDuplicate(const Node* root)
{
    unordered_set<int> seen;
    return checkDuplicates(root, seen);
}

int main()
{
    //       1
    //      / \
    //     2   3
    //    /
    //   2
    Node root(1), left(2), right(3), leaf(2);
    root.left = &left; root.right = &right; left.left = &leaf;
    cout << (containsDuplicate(&root) ? "Duplicates Found" : "No Duplicates") << '\n';
    return 0;
}
