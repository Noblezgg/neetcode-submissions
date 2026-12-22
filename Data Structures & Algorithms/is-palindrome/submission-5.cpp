class Solution {
public:
    bool isPalindrome(string s) {
        std::string cleaned;

        for (char c : s) {
            if (std::isalnum(c)) {
                cleaned += std::tolower(c);
            }
        }

        if (cleaned.empty()) return true;


        std::size_t r { cleaned.length() - 1 };
        std::size_t l { 0 };

        while (l < r) {
            if (cleaned[l] != cleaned[r]) return false;
            l++;
            r--;
        }
        return true;
    }
};
