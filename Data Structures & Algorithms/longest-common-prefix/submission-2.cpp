class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) { return ""; }
        string result { "" };
        char temp = '\0';

        for (size_t i = 0; i < strs[0].size(); ++i) {
            char c = strs[0][i];

            for (size_t j = 0; j < strs.size(); ++j) {
                if (i >= strs[j].size() || strs[j][i] != c) {
                    return strs[0].substr(0, i);
                }
            }
        }
        return strs[0];
    }
};