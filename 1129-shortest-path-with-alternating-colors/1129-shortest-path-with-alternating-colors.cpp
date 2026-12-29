class Solution {
public:
    vector<int> shortestAlternatingPaths(int n, vector<vector<int>>& redEdges, vector<vector<int>>& blueEdges) 
    {
        vector<int> adjRed[n];
        vector<int> adjBlue[n];

        int size1 = redEdges.size();
        int size2 = blueEdges.size();

        for(int i=0;i<size1;i++)
        {
            adjRed[redEdges[i][0]].push_back(redEdges[i][1]);
        }  
        for(int i=0;i<size2;i++)
        {
            adjBlue[blueEdges[i][0]].push_back(blueEdges[i][1]);
        }  

        vector<int> dist(n, 1e9);
        dist[0] = 0;

        vector<vector<bool>> visited(n, vector<bool>(2, false)); //0=red, 1=blue

        queue<pair<pair<int, string>, int>> q; //{node, lastColor, dist}
        q.push({{0, "red"}, 0});
        q.push({{0, "blue"}, 0});

        while(!q.empty())
        {
            int node = q.front().first.first;
            string color = q.front().first.second;
            int distance = q.front().second;
            q.pop();

            if(color == "blue")
            {
                for(auto it : adjRed[node])
                {
                    if(!visited[it][0])
                    {
                        dist[it] = min(distance+1, dist[it]);
                        q.push({{it, "red"}, distance+1});
                        visited[it][0] = true;
                    }
                }
            }
            else
            {
                for(auto it : adjBlue[node])
                {
                    if(!visited[it][1])
                    {
                        dist[it] = min(distance+1, dist[it]);
                        q.push({{it, "blue"}, distance+1});
                        visited[it][1] = true;
                    }
                }
            }
        }

        for(int i=0;i<n;i++)
        {
            if(dist[i] == 1e9)
                dist[i] = -1;
        }

        return dist;
    }
};