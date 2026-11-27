// Question 2: Find distinct common elements using a hash set.
#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

vector<int> commonElements(const vector<int>& a, const vector<int>& b)
{
    unordered_set<int> values(a.begin(), a.end());
    vector<int> common;
    for (int value : b)
        if (values.erase(value)) common.push_back(value);
    return common; // Each common value appears only once, in B's order.
}

int main()
{
    vector<int> a = {1, 2, 3, 4}, b = {3, 4, 5, 6};
    auto common = commonElements(a, b);
    for (size_t i = 0; i < common.size(); i++) {
        if (i > 0) cout << ", ";
        cout << common[i];
    }
    if (common.empty()) cout << "No common elements";
    cout << '\n';
    return 0;
}
