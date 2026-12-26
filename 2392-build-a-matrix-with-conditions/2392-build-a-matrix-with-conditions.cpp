class Solution {
public:

    void topoSort(vector<vector<int>>& nums, int size, queue<int>& q, int k, vector<int>& indegree, vector<int>& topoSort, vector<int> adj[])
    {
        for(int i=0;i<size;i++)
        {
            indegree[nums[i][1]]++;
        }

        int n = indegree.size();

        for(int i=1;i<n;i++)
        {
            if(indegree[i] == 0)
                q.push(i);
        }

        while(!q.empty())
        {
            int node = q.front();
            q.pop();
            topoSort.push_back(node);

            for(auto it : adj[node])
            {
                indegree[it]--;

                if(indegree[it]==0)
                    q.push(it);
            }
        }

        for(int i=0;i<topoSort.size();i++)
            cout << topoSort[i] << ' ';

        cout << endl;
    }

    vector<vector<int>> buildMatrix(int k, vector<vector<int>>& rowConditions, vector<vector<int>>& colConditions) 
    {
        int n = rowConditions.size();
        int m = colConditions.size();

        vector<int> topo1;
        vector<int> topo2;
        queue<int> q;
        vector<int> indegree(k+1);
        vector<int> adj1[k+1];
        vector<int> adj2[k+1];

        for(int i=0;i<n;i++)
        {
            adj1[rowConditions[i][0]].push_back(rowConditions[i][1]);
        }

        topoSort(rowConditions, n, q, k, indegree, topo1, adj1);
        indegree.assign(k + 1, 0);

        for(int i=0;i<m;i++)
        {
            adj2[colConditions[i][0]].push_back(colConditions[i][1]);
        }
        topoSort(colConditions, m, q, k, indegree, topo2, adj2);

        if (topo1.size() < k || topo2.size() < k) return {};

        vector<vector<int>> ans(k, vector<int>(k, 0));
        vector<int> row(k+1);
        vector<int> col(k+1);

        for(int i=0;i<k;i++)
        {
            row[topo1[i]] = i;
            col[topo2[i]] = i;
        }

        for (int x = 1; x <= k; x++) 
        {
            ans[row[x]][col[x]] = x;
        }       

        return ans;
    }
};