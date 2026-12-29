class Solution {
public:

    bool isBoundary(int row, int col, int m, int n)
    {
        if(row == 0 || row == m-1 || col == 0 || col == n-1)
            return true;

        return false;
    }

    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) 
    {
        int m = maze.size();
        int n = maze[0].size();
        int startRow = entrance[0];
        int startCol = entrance[1];
        vector<int> rowDirection = {-1, 1, 0, 0};
        vector<int> colDirection = {0, 0, -1, 1};

        queue<pair<pair<int, int>, int>> q; //({{row, col}, dist})

        q.push({{startRow, startCol}, 0});
        maze[startRow][startCol] = '+';

        while(!q.empty())
        {
            int row = q.front().first.first;
            int col = q.front().first.second;
            int dist = q.front().second;
            q.pop();

            if(isBoundary(row, col, m, n) && (row!=startRow || col!=startCol))
                return dist;

            for(int j=0;j<4;j++)
            {
                int newRow = row + rowDirection[j];
                int newCol = col + colDirection[j];

                if(newRow >= 0 && newRow < m && newCol >= 0 && newCol < n && maze[newRow][newCol]=='.')
                {
                    q.push({{newRow, newCol}, dist+1});
                    maze[newRow][newCol] = '+';
                }
            }
        }  

        return -1;  
    }
};