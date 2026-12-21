class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> mp;
        for(char c:s)
        {
            mp[c]++;
        }
        vector<pair<char, int>> v(mp.begin(),mp.end());

        sort(v.begin(), v.end(), [](auto &a, auto &b){ return a.second > b.second;});
        string res = "";
        int len = v.size();
        for(int i = 0; i<len; i++)
        {
            int c = v[i].second;
            while(c != 0)
            {
                res += v[i].first;
                c--;
            }
        }
        return res;
    }
};