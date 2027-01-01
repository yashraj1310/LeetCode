class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) 
    {
        int m = flights.size();
        vector<pair<int, int>> adj[n];

        for(int i=0;i<m;i++)
        {
            adj[flights[i][0]].push_back({flights[i][1], flights[i][2]});
        }

        priority_queue<pair<pair<int, int>, int>, vector<pair<pair<int, int>, int>>, greater<pair<pair<int, int>, int>>> pq; //{{cost, node}, stops}
        pq.push({{0, src}, -1});

        vector<int> minStops(n, 1e9);
        minStops[src] = 0;

        while(!pq.empty())
        {
            int cost = pq.top().first.first;
            int node = pq.top().first.second;
            int stops = pq.top().second;
            pq.pop();

            if (stops > k || stops >= minStops[node])
                continue;

            minStops[node] = stops;

            if (node == dst)
                return cost;

            if (stops > k)
                continue;

            for(auto it : adj[node])
            {
                int vertex = it.first;
                int weight = it.second;

                pq.push({{cost + weight, vertex}, stops+1});
            }
        }
        return -1;
    }
};