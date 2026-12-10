class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false;
        int cnt[26] = {};
        for(auto c:s) cnt[c - 'a']++;
        for(auto c:t) cnt[c - 'a']--;
        for(auto x:cnt) if(x != 0) return false;
        return true;
    }
};
