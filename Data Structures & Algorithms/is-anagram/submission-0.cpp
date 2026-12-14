class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) {
            return false;
        }

        unordered_map<char, int> have;
        unordered_map<char, int> need;

        for (int i = 0; i < s.size(); i++) {
            need[s[i]]++;
            have[t[i]]++;
        }

        for (int i = 0; i < s.size(); i++) {
            char ch = s[i];
            if (need[ch] != have[ch]) {
                return false;
            }
        }

        return true;
    }
};