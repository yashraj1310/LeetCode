class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums)
    {
        int n = nums.size();
        int maxi = nums[0];
        int mini = nums[0];
        int currMaxi = nums[0];
        int currMini = nums[0];

        for(int i=1;i<n;i++)
        {
            currMaxi = max(nums[i], currMaxi + nums[i]);
            maxi = max(maxi, currMaxi);

            currMini = min(nums[i], currMini + nums[i]);
            mini = min(mini, currMini);
        }    

        return max(abs(maxi), abs(mini));
    }
};