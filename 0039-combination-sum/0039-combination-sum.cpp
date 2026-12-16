class Solution {
public:
    void f(vector<vector<int>>& ans, vector<int>& ds, int s, int ind, int n, int& target, vector<int>& arr)
    {
        if(s > target)
            return;

        if(ind == n)
        {
            if(s==target)
                ans.push_back(ds);

            return;
        }

        ds.push_back(arr[ind]);
        s += arr[ind];
        f(ans, ds, s, ind, n, target, arr);

        ds.pop_back();
        s -= arr[ind];
        f(ans, ds, s, ind+1, n, target, arr);
    }

    vector<vector<int>> combinationSum(vector<int>& arr, int target) 
    {
        int n = arr.size();
        vector<int> ds;
        vector<vector<int>> ans;

        f(ans, ds, 0, 0, n, target, arr);

        return ans;    
    }
};