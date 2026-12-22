class Solution {
public:
    bool isAnagram(string s, string t) {
        int s_count[26] = { 0 };
        
        if (s.size() != t.size()) {
            return false;
        }

        for (std::size_t i = 0; i < s.size(); i++) {
            s_count[s[i] - 'a']++;
            s_count[t[i] - 'a']--; 
        }

        for (std::size_t i = 0; i < 26; i ++) {
            if (s_count[i] != 0) return false;
        }
        
        return true;
    }
};
