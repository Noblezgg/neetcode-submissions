class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";

        std::string result { "" };
        std::size_t min_str_size { std::numeric_limits<std::size_t>::max() };

        for (std::size_t i { 0 }; i < strs.size(); ++i) {
            min_str_size = std::min(
                static_cast<std::size_t>(strs.at(i).length()), min_str_size
            );
        }

        for (std::size_t i { 0 }; i < min_str_size; ++i) {
            char current_char = strs[0][i];
            for (std::size_t j { 1 }; j < strs.size(); ++j) {
                if (strs[j][i] != current_char) {
                    return result;
                }
            }
            result += current_char;
        }
        return result;  
    }
};