// Question 1: Detect duplicate array elements using a hash set.
#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

bool containsDuplicate(const vector<int>& nums)
{
    unordered_set<int> seen;
    for (int value : nums)
        if (!seen.insert(value).second) return true;
    return false;
}

int main()
{
    vector<int> nums = {1, 2, 3, 1};
    cout << boolalpha << containsDuplicate(nums) << '\n';
    return 0;
}
