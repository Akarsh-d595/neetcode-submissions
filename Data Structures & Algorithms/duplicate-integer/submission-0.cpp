class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int, int> mp;
        int countGreaterThanOne = 0;

        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]]++;
            if (mp[nums[i]] > 1) {
                countGreaterThanOne++;
                return true;
            }
        }

        if (countGreaterThanOne == 0) {
            return false;
        }
        return false;
    }
};