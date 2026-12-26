class Solution {
public:
    vector<string> findAllRecipes(vector<string>& recipes, vector<vector<string>>& ingredients, vector<string>& supplies) 
    {
        int size1 = recipes.size();
        int size2 = ingredients.size();
        int size3 = supplies.size();

        int x = 0;

        unordered_map<string, int> mpp;

        for(int i=0;i<size1;i++)
        {
            if(mpp.find(recipes[i]) == mpp.end())
            {
                mpp[recipes[i]] = x;
                x++;
            }
        }   

        for(int i=0;i<size2;i++)
        {
            for(int j=0;j<ingredients[i].size();j++)
            {
                if(mpp.find(ingredients[i][j]) == mpp.end())
                {
                    mpp[ingredients[i][j]] = x;
                    x++;
                }
            }
        }   

        for(int i=0;i<size3;i++)
        {
            if(mpp.find(supplies[i]) == mpp.end())
            {
                mpp[supplies[i]] = x;
                x++;
            }
        }   

        int n = mpp.size();
        vector<int> indegree(n);
        vector<int> adj[n];

        for(int i=0;i<size2;i++)
        {
            for(auto it : ingredients[i])
            {
                adj[mpp[it]].push_back(mpp[recipes[i]]);
            }
        }

        for(int i=0;i<n;i++)
        {
            for(auto it : adj[i])
            {
                indegree[it]++;
            }
        }

        queue<int> q;

        for(int i=0;i<size3;i++)
        {
            q.push(mpp[supplies[i]]);
        }

        vector<string> ans;

        while(!q.empty())
        {
            int node = q.front();
            q.pop();

            for(auto it : adj[node])
            {
                indegree[it]--;
                
                if(indegree[it] == 0)
                {
                    q.push(it);

                    for(auto iter : mpp)
                    {
                        if(iter.second == it)
                            ans.push_back(iter.first);
                    }
                }
            }
        }

        return ans;

    }
};