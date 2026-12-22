class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        std::vector<int> ans(2 * nums.size());
        auto it = ans.begin();

        for (const auto& num : nums) {
            *it = num;
            *(it + nums.size()) = num;
            ++it;
        }

        return ans;
    }
};