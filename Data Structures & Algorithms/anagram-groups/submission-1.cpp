class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;

        for (string& str : strs) {
            int seen[26] = {0};
            for (char& c : str) {
                seen[c - 'a']++;
            }

            string hashed_seen = "";

            for (int& num : seen) {
                hashed_seen += to_string(num);
                hashed_seen += ".";
            }
            
            if (groups.contains(hashed_seen)) {
                groups[hashed_seen].push_back(str);
            } else {
                groups[hashed_seen] = {str};
            }
        }
        
        vector<vector<string>> res;
        for (auto& g : groups) {
            res.push_back(g.second);
        }

        return res;
    }
};
