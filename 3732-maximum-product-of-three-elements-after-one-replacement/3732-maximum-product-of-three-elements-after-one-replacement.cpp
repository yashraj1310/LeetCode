class Solution {
public:
    long long maxProduct(vector<int>& nums) 
    {
        // int maxi = abs(nums[0]);
        // int smaxi = 0;
        int n = nums.size();

        // for(int i=0;i<n;i++)
        // {
        //     if(abs(nums[i]) > maxi)
        //         maxi = abs(nums[i]);
        // }

        // for(int i=0;i<n;i++)
        // {
        //     if(abs(nums[i]) > abs(smaxi) && abs(nums[i]) != maxi)
        //         smaxi = abs(nums[i]);
        // }    

        // cout << maxi << endl;
        // cout << smaxi << endl;

        // long long temp = maxi * smaxi;

        // // if(temp < 0)
        // //     return (long long)-1e5*temp;

        // return (long long)1e5*temp;


        sort(nums.begin(), nums.end(), [](int a, int b)
        {
            return abs(a) < abs(b);
        });

        int maxi = abs(nums[n-1]);
        int smaxi = abs(nums[n-2]);

        return (long long)maxi*smaxi*1e5;
    }
};