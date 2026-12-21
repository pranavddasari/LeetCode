class Solution {
public:
    bool rotateString(string s, string goal) {
        int len = goal.length();
        int check = s.length();
        if(len != check)
        {
            return false;
        }
        int count = 0;
        for(int i = 0; i<len; i++)
        {
            char c = s[i];
            for(int j = 0; j<len; j++)
            {
                if(goal[j] == c)
                {
                    if(goal[(j+1)%len] == s[(i+1)%len])
                    {
                        count++;
                        break;
                    }
                }
            }
        }
        if (count == len)
        {
            return true;
        }
        return false;
    }
};