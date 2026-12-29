class Solution {
public:
    int arrayNesting(vector<int>& nums) 
    {
        int n = nums.size();
        vector<bool> visited(n, false);
        int temp;
        int count = 0;
        int maxi = 0;
        vector<bool> arr(n, false);

        for(int i=0;i<n;i++)
        {
            if(visited[i] == false)
            {
                count = 0;
                temp = i;

                while(visited[temp] == false)
                {
                    visited[temp] = true;
                    count++;
                    temp = nums[temp];
                    maxi = max(maxi, count);
                }
            }
        }    

        return maxi;
    }
};