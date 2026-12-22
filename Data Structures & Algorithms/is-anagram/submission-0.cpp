class Solution {
public:
    bool isAnagram(string s, string t) {
        int s_count[26] = { 0 };
        int t_count[26] = { 0 };
        
        if (s.size() != t.size()) {
            return false;
        }

        for (std::size_t i = 0; i < s.size(); i++) {
            s_count[s[i] - 'a']++;
            t_count[t[i] - 'a']++; 
        }

        for (std::size_t i = 0; i < 26; i ++) {
            if (s_count[i] != t_count[i]) return false;
        }
        
        return true;
    }
};
