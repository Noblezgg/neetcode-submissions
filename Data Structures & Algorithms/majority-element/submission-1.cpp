class Solution {
public:
    int majorityElement(vector<int>& nums) {
        std::unordered_map<int, int> freq;
        const int majority = nums.size()/2;

        for (const auto& num : nums) {
            freq[num]++;
        }

        for (const auto& pair : freq) {
            if (pair.second > majority) {
                return pair.first;
            }
        }
        return majority;
    }
};