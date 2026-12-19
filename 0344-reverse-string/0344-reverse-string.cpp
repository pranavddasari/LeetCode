class Solution {
public:
    void reverseString(vector<char>& s) {
        vector<char> ans;
        for(auto it = s.rbegin(); it != s.rend(); ++it)
        {
            ans.emplace_back(*it);
        }
        s = ans;
    }
};