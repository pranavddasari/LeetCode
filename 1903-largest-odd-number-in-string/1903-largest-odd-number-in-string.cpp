class Solution {
public:
    string largestOddNumber(string num) {
        int len = num.length();
        int max = -1;
        for(int i = len-1; i>= 0; i--)
        {
            if((int)num[i] % 2 != 0)
            {
                max = i;
                break;
            }
        }
        string ans = "";
        for(int i = 0; i<=max; i++)
        {
            ans += num[i];
        }
        return ans;
    }
};