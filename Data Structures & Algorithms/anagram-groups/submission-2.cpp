class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<std::string, std::vector<std::string>> anagram_map;
        std::vector<std::vector<std::string>> result { };

        for (const std::string& s : strs) {
            std::string temp { s };
            std::sort(temp.begin(), temp.end());

            anagram_map[temp].push_back(s);
        }

        for (auto& pair : anagram_map) {
            result.push_back(std::move(pair.second));
        }
        return result;
    }
};
