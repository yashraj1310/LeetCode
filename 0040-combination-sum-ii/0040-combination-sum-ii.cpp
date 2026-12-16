class Solution {
public:

    void f(vector<vector<int>>& ans, vector<int>& ds, int& target, int n, int ind, int s, vector<int>& arr)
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
        s+=arr[ind];
        f(ans, ds, target, n, ind+1, s, arr);

        ds.pop_back();
        s-=arr[ind];

        while(ind < n-1 && arr[ind]==arr[ind+1])
            ind++;

        f(ans, ds, target, n, ind+1, s, arr);
    }    

    vector<vector<int>> combinationSum2(vector<int>& arr, int target)
    {
        sort(arr.begin(), arr.end());
        vector<int> ds;
        vector<vector<int>> ans;

        f(ans, ds, target, arr.size(), 0, 0, arr);

        return ans;
    }
};