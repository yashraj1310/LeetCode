class Solution {
public:

    bool dfs(vector<vector<int>>& graph, vector<bool>& visited, vector<bool>& pathVisited, int node, vector<bool>& check)
    {
        visited[node] = true;
        pathVisited[node] = true;
        check[node] = false;

        for(auto it : graph[node])
        {
            if(!visited[it])
            {
                if(dfs(graph, visited, pathVisited, it, check) == true)
                {
                    check[node] = false; //not safet as cycle detected
                    return true;
                }
            }
            else if(visited[it] == true && pathVisited[it] == true)
            {
                check[node] = false; //not safet as cycle detected
                return true;
            }
        }

        pathVisited[node] = false; //backtracking
        check[node] = true; // safe node as no cycle

        return false;
    }

    vector<int> eventualSafeNodes(vector<vector<int>>& graph) 
    {
        int n = graph.size();
        vector<bool> visited(n, false);
        vector<bool> pathVisited(n, false);
        vector<int> ans;
        vector<bool> check(n, false);

        for(int i=0;i<n;i++)
        {
            if(!visited[i])
            {
                dfs(graph, visited, pathVisited, i, check);
            }
        }    
        
        for(int i=0;i<n;i++)
        {
            if(check[i] == true)
                ans.push_back(i);
        }

        return ans;
    }
};