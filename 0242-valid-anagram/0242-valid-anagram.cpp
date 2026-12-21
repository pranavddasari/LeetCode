class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> sm;
        unordered_map<char, int> tm;
        for(char c:s)
        {
            sm[c]++;
        }
        for(char c:t)
        {
            tm[c]++;
        }
        if(sm == tm)
        {
            return true;
        }
        return false;
    }
};