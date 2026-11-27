// Question 4: Find the first non-repeating element using a hash map.
#include <iostream>
#include <vector>
#include <unordered_map>
#include <optional>
using namespace std;

optional<int> firstNonRepeating(const vector<int>& nums)
{
    unordered_map<int, int> frequency;
    for (int value : nums) frequency[value]++;
    for (int value : nums)
        if (frequency[value] == 1) return value;
    return nullopt; // No integer sentinel: every integer is a valid value.
}

int main()
{
    vector<int> nums = {4, 5, 1, 2, 0, 4};
    auto result = firstNonRepeating(nums);
    if (result) cout << *result << '\n';
    else cout << "No non-repeating element\n";
    return 0;
}
