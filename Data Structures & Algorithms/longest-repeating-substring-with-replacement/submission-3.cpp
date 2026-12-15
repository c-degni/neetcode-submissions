class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.length();
        if (n == 1) return 1;
        map<char, int> counts;
        int left = 0;
        int right = 0;
        int m = 1;
        while (right < n) {
            if (counts.find(s[right]) == counts.end()) {
                counts[s[right]] = 1;
            } else {
                counts[s[right]]++;
            }

            if (right - left + 1 - maxCount(counts) <= k) {
                m = max(m, right - left + 1);
                right++;
            } else {
                while (right - left + 1 - maxCount(counts) > k) {
                    counts[s[left]]--;
                    left++;
                }
                right++;
            }
        }
        return m;
    }

    int maxCount(map<char, int>& map) {
        pair<char, int> m = make_pair<char, int>('A', 0);
        for (auto& [key, val] : map) {
            int p = m.second;
            m.second = max(val, m.second);
            if (m.second != p) m.first = key;
        }
        cout << m.first << ": " << m.second << "\n";
        return m.second;
    }
};
