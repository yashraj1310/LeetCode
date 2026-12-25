class Solution {
public:
    vector<vector<int>> getAncestors(int n, vector<vector<int>>& edges) 
    {
        vector<vector<int>> ans(n);
        int size = edges.size();

        vector<set<int>> st(n);

        vector<int> indegree(n);
        vector<int> adj[n];

        for(int i=0;i<size;i++)
        {
            adj[edges[i][0]].push_back(edges[i][1]);
        }  

        queue<int> q;

        for(int i=0;i<n;i++)
        {
            for(auto it : adj[i])
            {
                indegree[it]++;
            }
        }

        for(int i=0;i<n;i++)
        {
            if(indegree[i] == 0)
                q.push(i);
        }

        while(!q.empty())
        {
            int node = q.front();
            q.pop();

            for(auto it : adj[node])
            {
                indegree[it]--;
                st[it].insert(node);

                st[it].insert(st[node].begin(), st[node].end());

                if(indegree[it] == 0)
                    q.push(it);
            }
        }

        for(int i=0;i<n;i++)
        {
            for(auto it : st[i])
            {
                ans[i].push_back(it);
            }
        }

        return ans;
    }
};