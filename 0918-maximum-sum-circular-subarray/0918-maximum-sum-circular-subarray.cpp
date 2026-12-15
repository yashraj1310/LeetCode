class Solution {
public:
    int maxSum(vector<int>& nums)
    {
        int n = nums.size();
        int currSum = nums[0];
        int maxi = nums[0];

        for(int i=1;i<n;i++)
        {
            currSum = max(nums[i], currSum + nums[i]);
            maxi = max(maxi, currSum);
        }

        return maxi;
    }

    int minSum(vector<int>& nums)
    {
        int n = nums.size();
        int currSum = nums[0];
        int mini = nums[0];

        for(int i=1;i<n;i++)
        {
            currSum = min(nums[i], currSum + nums[i]);
            mini = min(mini, currSum);
        }

        return mini;
    }

    int maxSubarraySumCircular(vector<int>& nums) 
    {
        int maxi = maxSum(nums);
        int mini = minSum(nums);

        cout << maxi << endl;
        cout << mini << endl;

        if(maxi < 0)
            return maxi;

        int n = nums.size();
        int sum = 0;

        for(int i=0;i<n;i++)
            sum = sum + nums[i];

        return max(maxi, sum-mini);    
    }
};