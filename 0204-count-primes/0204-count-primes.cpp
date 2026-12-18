class Solution {
public:
    int countPrimes(int n) {
        int count  = 0;
        if(n<=2){
            return count;
        }
        bool arr[n];
        for(int i = 0; i<n; i++)
        {
            arr[i] = false;
        }
        arr[0] = true;
        arr[1] = true;
        for(int i = 2; i<n; i++)
        {
            for(int j = i*2; j<n; j=j+i)
            {
                arr[j] = true;
            }
        }
        for(int i = 0; i<n; i++)
        {
            if(!arr[i])
            {
                count++;
            }
        }
        return count;
    }
};