class Solution {
public:
    int findCenter(vector<vector<int>>& edges) 
    {
        int n = edges.size();
        unordered_map<int, int> mpp; //node --> no. of connections

        for(int i=0;i<n;i++)
        {
            mpp[edges[i][0]]++;
            mpp[edges[i][1]]++;
        }    

        for(auto it : mpp)
        {
            if(it.second == n)
                return it.first;
        }

        return 1;
    }
};