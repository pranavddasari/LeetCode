class Solution {
public:
    bool isIsomorphic(string s, string t) {
        /*vector<pair<char, int>> sv(sm.begin(), sm.end());
        vector<pair<char, int>> tv(tm.begin(), tm.end());

        sort(sv.begin(), sv.end(), [](auto &a, auto &b){ return a.second<b.second;});
        sort(tv.begin(), tv.end(), [](auto &a, auto &b){ return a.second<b.second;});

        int len = tv.size();
        for(int i = 0; i<len; i++)
        {
            if(tv[i].second != sv[i].second)
            {
                return false;
            }
        }

        return true;
        */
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