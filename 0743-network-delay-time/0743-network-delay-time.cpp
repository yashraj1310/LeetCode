class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) 
    {
        int size = times.size();    
        vector<pair<int, int>> adj[n+1]; //{node, weight}

        for(int i=0;i<size;i++)
        {
            adj[times[i][0]].push_back({times[i][1], times[i][2]});
        }

        vector<int> dist(n+1, 1e9);
        dist[k] = 0;
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq; //(distance, node)
        pq.push({0, k});

        while(!pq.empty())
        {
            int distance = pq.top().first;
            int node = pq.top().second;
            pq.pop();

            for(auto it : adj[node])
            {
                if(dist[it.first] > it.second + distance)
                {
                    dist[it.first] = it.second + distance;
                    pq.push({dist[it.first], it.first});
                }
            }
        }

        int maxi = 0;

        for(int i=1;i<=n;i++)
            cout << dist[i] << ' ';

        for(int i=1;i<=n;i++)
        {
            if(dist[i] == 1e9)
                return -1;

            maxi = max(maxi, dist[i]);
        }

        return maxi;
    }
};