class Solution {
public:

    int longestMountain(vector<int>& arr) 
    {
        int n = arr.size();
        vector<int> temp;

        if(n < 3)
            return 0;

        for(int i=1;i<n-1;i++)
        {
            if(arr[i] > arr[i-1] && arr[i] > arr[i+1])
                temp.push_back(i);
        }

        int maxi = 0;
        int size = temp.size();

        for(int i=0;i<size;i++)
        {
            int l = temp[i];
            int r = temp[i];

            // cout << l << endl;
            // cout << r << endl;

            while(l > 0 && arr[l-1] < arr[l])
                l--;

            while(r < n-1 && arr[r] > arr[r+1])
                r++;

            // cout << l << endl;
            // cout << r << endl;

            maxi = max(maxi, r-l+1);
        }

        return maxi;
    }
};