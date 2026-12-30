class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) 
    {
        int m = words1.size();
        int n = words2.size();

        unordered_map<string, int> mpp1, mpp2;

        for(int i=0;i<m;i++)
        {
            mpp1[words1[i]]++;
        }    
        for(int i=0;i<n;i++)
        {
            mpp2[words2[i]]++;
        }

        int ans = 0;
        
        if(mpp1.size() < mpp2.size())
        {
            for(auto it : mpp1)
            {
                if(it.second == 1 && mpp2.find(it.first) != mpp2.end() && mpp2[it.first] == 1)
                    ans++;
            }
        }
        else{
            for(auto it : mpp2)
            {
                if(it.second == 1 && mpp1.find(it.first) != mpp1.end() && mpp1[it.first] == 1)
                    ans++;
            }
        }

        return ans;
    }
};