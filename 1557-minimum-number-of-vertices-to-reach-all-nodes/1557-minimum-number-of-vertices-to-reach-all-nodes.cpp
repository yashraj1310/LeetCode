class Solution {
public:
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) 
    {
        //If any vertex has indegree 1, that means it is reachable via some node, but if any vertex has indegree 0 -> it is not reachable at all
        // So ans = all nodes having indegree 0    

        vector<int> inDegree(n, 0);
        vector<int> ans;

        int size = edges.size();

        for(int i=0;i<size;i++)
        {
            inDegree[edges[i][1]]++;
        }

        for(int i=0;i<n;i++)
        {
            if(inDegree[i] == 0)
                ans.push_back(i);
        }

        return ans;
    }
};