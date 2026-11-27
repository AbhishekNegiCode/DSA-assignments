// Question 3: Count frequencies using a hash map.
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

unordered_map<int, int> countFrequencies(const vector<int>& nums)
{
    unordered_map<int, int> frequency;
    for (int value : nums) frequency[value]++;
    return frequency;
}

int main()
{
    vector<int> nums = {2, 3, 2, 4, 3, 2};
    auto frequency = countFrequencies(nums);
    // Print once per value in order of its first occurrence.
    for (int value : nums) {
        auto it = frequency.find(value);
        if (it != frequency.end()) {
            cout << value << " -> " << it->second << " times\n";
            frequency.erase(it);
        }
    }
    return 0;
}
