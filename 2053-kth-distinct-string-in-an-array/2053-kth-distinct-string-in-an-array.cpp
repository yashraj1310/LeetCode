class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) 
    {
        int n = arr.size();
        // unordered_map<string, pair<int, int>> mpp; // <string, {index, count}>

        // for(int i=0;i<n;i++)
        // {
        //     mpp[arr[i]].first = i;
        //     mpp[arr[i]].second++;
        // }

        // int distinct = 0;

        // for(auto it : mpp)
        // {
        //     if(it.second.second == 1)
        //         distinct++;
        // }

        // for(auto it : mpp)
        // {
        //     if(it.second.second == 1)
        //     {
        //         if(it.second.first == k-1)
        //             return it.first;
        //     }
        // }

        // return "";

        vector<string> nums;

        for(int i=0;i<n;i++)
        {
            int count = 1;

            for(int j=0;j<n;j++)
            {
                if(i != j && arr[i] == arr[j])
                    count++;
            }

            if(count == 1)
                nums.push_back(arr[i]);
        }

        for(int i=0;i<nums.size();i++)
            cout << nums[i] << ' ';

        if(nums.size() < k)
            return "";

        return nums[k-1];
    }
};