class Solution {
public:
    int firstUniqChar(string s) {
        int cnt[26] = {};
        for (char c : s) cnt[c - 'a']++;          // pass 1: count every letter

        for (int i = 0; i < (int)s.size(); i++) { // pass 2: find first with count 1
            if (cnt[s[i] - 'a'] == 1) return i;
        }
        return -1;                                // no unique letter found
    }
};