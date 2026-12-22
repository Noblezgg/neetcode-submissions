class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int,int> seen;

        for (int i = 0; i != nums.size(); ++i) {
            int comp = target - nums[i];

            if (auto found = seen.find(comp); found != seen.end()) {
                return {found->second, i};
            }
            seen[nums[i]] = i;
        }
        return {};
    }
};