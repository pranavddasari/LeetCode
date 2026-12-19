class Solution {
public:
    bool isPalindrome(string s) {
        vector<char> in;
        int l = s.length();
        for(int i = 0; i<l; i++)
        {
            if(isalnum(s[i]))
            {
                in.emplace_back(tolower(s[i]));
            }
        }
        vector<char> rev;
        for(auto it = in.rbegin(); it != in.rend(); ++it)
        {
            rev.emplace_back(*it);
        }
        return (in == rev);
    }
};