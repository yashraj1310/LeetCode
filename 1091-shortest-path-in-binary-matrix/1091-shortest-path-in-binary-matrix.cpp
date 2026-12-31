class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) 
    {
        int n = grid.size();

        if(grid[0][0] == 1 || grid[n-1][n-1] == 1)
            return -1;

        priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> pq; //{distance, {row, col}}

        vector<vector<bool>> visited(n, vector<bool>(n, false));

        pq.push({0, {0, 0}});
        vector<int> rowDirection = {-1, -1, -1, 0, 0, 1, 1, 1};
        vector<int> colDirection = {-1, 0, 1, -1, 1, -1, 0, 1};
        int lastRow, lastCol;

        while(!pq.empty())
        {
            int distance = pq.top().first;
            int row = pq.top().second.first;
            int col = pq.top().second.second;
            pq.pop();

            if(row == n-1 && col == n-1)
                return distance + 1;

            for(int i=0;i<8;i++)
            {
                int newRow = row + rowDirection[i];
                int newCol = col + colDirection[i];

                if(newRow >= 0 && newRow < n && newCol >= 0 && newCol < n && grid[newRow][newCol] == 0 && !visited[newRow][newCol])
                {
                    pq.push({distance+1, {newRow, newCol}});
                    visited[newRow][newCol] = true;
                }
            }
        }

        return -1;
    }
};