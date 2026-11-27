// Question 5: Detect a linked-list cycle using a hash set of node addresses.
#include <iostream>
#include <unordered_set>
using namespace std;

struct Node {
    int data;
    Node* next = nullptr;
    explicit Node(int value) : data(value) {}
};

bool hasCycle(const Node* head)
{
    unordered_set<const Node*> visited;
    while (head != nullptr) {
        if (!visited.insert(head).second) return true;
        head = head->next;
    }
    return false;
}

int main()
{
    Node a(1), b(2), c(3), d(4);
    a.next = &b; b.next = &c; c.next = &d; d.next = &b;
    cout << boolalpha << hasCycle(&a) << '\n';
    return 0; // Stack-allocated nodes need no manual deletion.
}
