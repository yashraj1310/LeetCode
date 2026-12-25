class Solution {
public:
    vector<int> findOrder(int n, vector<vector<int>>& nums) 
    {
        vector<int> adj[n];
        int size = nums.size();

        for(int i=0;i<size;i++)
        {
            adj[nums[i][1]].push_back(nums[i][0]);
        }    

        vector<int> indegree(n);

        for(int i=0;i<n;i++)
        {
            for(auto it : adj[i])
            {
                indegree[it]++;
            }
        }

        queue<int> q;

        for(int i=0;i<n;i++)
        {
            if(indegree[i] == 0)
                q.push(i);
        }

        vector<int> topoSort;

        while(!q.empty())
        {
            int node = q.front();
            q.pop();
            topoSort.push_back(node);

            for(auto it : adj[node])
            {
                indegree[it]--;

                if(indegree[it] == 0)
                    q.push(it);
            }
        }

        if(topoSort.size() != n)
            return {};

        return topoSort;
    }
};