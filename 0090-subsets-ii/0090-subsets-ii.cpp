class Solution {
public:

    void f(vector<vector<int>>& ans, vector<int>& nums, int n, int idx, vector<int>& ds)
    {
        if(idx==n)
        {
            ans.push_back(ds);
            return;
        }

        ds.push_back(nums[idx]);
        f(ans, nums, n, idx+1, ds);

        ds.pop_back();

        while(idx < n-1 && nums[idx] == nums[idx+1])
            idx++;

        f(ans, nums, n, idx+1, ds);
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) 
    {
        int n = nums.size();
        vector<vector<int>> ans;
        vector<int> ds;
        sort(nums.begin(), nums.end());
        f(ans, nums, n, 0, ds);

        return ans;
    }
};