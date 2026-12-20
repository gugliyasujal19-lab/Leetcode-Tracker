class Solution {
public:
    int maxProduct(vector<int>& nums) 
    {
        int largest = INT_MIN;
        int slargest = INT_MIN;
        int index = 0;

        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]>largest)
            {
                slargest = largest;
                largest  = nums[i];
                index = i;
            }

            else if(nums[i]<largest && nums[i]>slargest)
            {
                slargest = nums[i];
            }
        }

        for(int i=0;i<nums.size();i++)
        {
            if(i == index)
            {
                continue;
            }
            else if(nums[i]==largest)
            {
                return (largest-1)*(largest-1);
            }
        }
        return (slargest - 1)*(largest - 1);
    }
};