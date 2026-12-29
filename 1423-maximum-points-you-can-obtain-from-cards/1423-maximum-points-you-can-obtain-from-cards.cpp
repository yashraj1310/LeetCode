class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) 
    {
        int n = cardPoints.size();
        int l = k-1;
        int r = n-1;
        int lsum = 0;
        int rsum = 0;

        for(int i=0;i<k;i++)
            lsum = lsum + cardPoints[i];

        int maxi = lsum + rsum;

        while(k--)
        {
            lsum = lsum - cardPoints[l];
            l--;
            rsum = rsum + cardPoints[r];
            r--;
            maxi = max(maxi, lsum + rsum);
        }
            
        return maxi;
    }
};