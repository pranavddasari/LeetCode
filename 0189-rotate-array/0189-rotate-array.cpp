class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        vector<int> t = nums;
        nums.clear();
        k = k % t.size();
        int n = t.size() - k;
        for(int i = n; i<t.size(); i++)
        {
            nums.emplace_back(t[i]);
        }
        for(int i = 0; i<n; i++)
        {
            nums.emplace_back(t[i]);
        }
    }
};