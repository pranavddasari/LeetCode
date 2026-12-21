class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char, char> sm;
        unordered_map<char, char> tm;
        for(int i = 0; i< s.length(); i++)
        {
            if(sm.count(s[i]))
            {
                if(t[i] != sm[s[i]])
                {
                    return false;
                }
            }
            else 
            {
                sm[s[i]] = t[i];
            }
            if(tm.count(t[i]))
            {
                if(s[i] != tm[t[i]])
                {
                    return false;
                }
            }
            else
            {
                tm[t[i]] = s[i];
            }
        }
        return true;
    }
};