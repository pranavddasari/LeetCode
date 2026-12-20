class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int ans = 0;
        int i = 1;
        int len = strs.size();
        string str_res = "";
        string req = *strs.begin();
        while(i == 1 && ans != req.length())
        {
            int count = 0;
            char ch = req[ans];
            for(auto it = strs.begin(); it != strs.end(); it++)
            {
                string s = *it;
                if (s[ans] == ch)
                {
                    count++;
                }
            }
            if (count == len)
            {
                str_res += req[ans];
                ans++;
            }
            else{
                i = 0;
            }
        }
        return str_res;
    }
};