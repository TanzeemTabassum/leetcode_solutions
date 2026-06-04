class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_multiset<int> window;

        for (int i = 0; i < nums.size(); i++) {
            if (i > k)
                window.erase(
                    window.find(nums[i - k - 1])); // removes out of range elements from the window 

            if (window.find(nums[i]) != window.end())
                return true;

            window.insert(nums[i]);
        }

        return false;
    }
};
