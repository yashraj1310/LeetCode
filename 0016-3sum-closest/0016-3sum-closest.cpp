class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) 
    {
        int n = nums.size();
        int mini = 1e9;
        int ans;

        sort(nums.begin(), nums.end());

        for(int i=0;i<n;i++)
        {
            if(i > 0 && nums[i]==nums[i-1])
                continue;

            int l = i+1;
            int r = n-1;

            while(l < r)
            {
                int sum = nums[i] + nums[l] + nums[r];

                if(abs(target - sum) < mini)
                {
                    mini = abs(target - sum);
                    ans = sum;
                }

                if(sum == target)
                {
                    l++;
                    r--;

                    while(l < r && nums[l]==nums[l+1])
                        l++;

                    while(l < r && nums[r]==nums[r-1])
                        r--;
                }

                else if(sum < target)
                    l++;

                else
                    r--;
            }
        }

        return ans;    
    }
};