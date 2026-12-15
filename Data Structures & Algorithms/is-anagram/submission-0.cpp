class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) return false;

        unordered_map<char, int> char_count{};

        for (char& c : s) {
            // if (char_count[c]) {
            //     char_count[c]++;
            // } else {
            //     char_count[c] = 0;
            // }
            char_count[c]++;
        }

        for (char& c : t) {
            // if (char_count[c]) {
            //     char_count[c]++;
            // } else {
            //     char_count[c] = 0;
            // }
            if (!char_count[c]) return false;
            char_count[c]--;
        }

        return true;
    }
};
