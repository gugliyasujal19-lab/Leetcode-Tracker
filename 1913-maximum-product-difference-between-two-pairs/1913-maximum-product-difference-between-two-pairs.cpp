class Solution {
public:
    int maxProductDifference(vector<int>& nums) 
    {
        int min = INT_MAX;
        int max = INT_MIN;

        for(int i = 0;i<nums.size();i++)
        {
            for(int j = i+1;j<nums.size();j++)
            {
                if(nums[i]*nums[j]<min)
                {
                    min = nums[i]*nums[j];
                }

            }
        }

        for(int i = 0;i<nums.size();i++)
        {
            for(int j = i+1;j<nums.size();j++)
            {
                if(nums[i]*nums[j]>max)
                {
                    max = nums[i]*nums[j];
                }

            }
        }

        return max-min;
    }
};