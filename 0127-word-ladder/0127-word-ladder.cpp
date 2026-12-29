class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) 
    {
        unordered_set<string> st(wordList.begin(), wordList.end());
        st.erase(beginWord);

        if(st.find(endWord) == st.end())
            return 0;

        int ans;

        queue<pair<string, int>> q;
        q.push({beginWord, 0});

        while(!q.empty())
        {
            string word = q.front().first;
            int dist = q.front().second;
            ans = dist;
            q.pop();

            if(word == endWord)
                return ans+1;

            for(int i=0;i<word.size();i++)
            {
                char original = word[i];

                for(char ch = 'a';ch<='z';ch++)
                {
                    if(ch == original)
                        continue;

                    word[i] = ch;

                    //If present
                    if(st.find(word) != st.end())
                    {
                        q.push({word, dist+1});
                        st.erase(word);
                    }
                }
                word[i] = original;
            }
        }

        return 0;
    }
};