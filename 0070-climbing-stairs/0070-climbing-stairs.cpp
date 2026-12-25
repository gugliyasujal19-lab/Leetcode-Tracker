class Solution {
public:
    int climbStairs(int n) 
    {
        if(n <= 2) return n;

        int ans = 1;

        for(int i = 1; i <= n/2; i++)
        {
            ans += com(n-i,i);
        }

        return ans;
    }  

    int com(int p,int k)
    {
        long long ans = 1;

        for(int i = 0; i < k; i++)
        {
            ans *= (p-i);
            ans /= i+1;
        }

        return ans;
    }
};