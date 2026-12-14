class Solution {
public:
    int nextGreaterElement(int n) 
    {
        int temp = n;
        vector<int> arr;

        while(temp > 0)
        {
            arr.push_back(temp%10);
            temp=temp/10;
        }
        reverse(arr.begin(), arr.end());
        int size = arr.size();
        int breakdown = -1;

        for(int i=size-2;i>=0;i--)
        {
            if(arr[i] < arr[i+1])
            {
                breakdown = i;
                break;
            }
        }

        if(breakdown == -1)
            return -1;

        int x = -1;

        for(int i=size-1;i>=0;i--)
        {
            if(arr[i] > arr[breakdown])
            {
                x = i;
                break;
            }
        }

        swap(arr[breakdown], arr[x]);
        reverse(arr.begin() + breakdown + 1, arr.end());

        long long ans = 0;

        for(int i=0;i<size;i++)
        {
            ans = ans*10 + arr[i];
        }

        if(ans > INT_MAX)
            return -1;

        return ans;
    }
};
