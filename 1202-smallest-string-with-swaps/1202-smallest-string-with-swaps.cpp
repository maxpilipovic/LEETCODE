class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) 
    {
        int n = s.size();

        //Build adj list
        vector<vector<int>> adj(n);

        for (auto& p : pairs) 
        {
            adj[p[0]].push_back(p[1]);
            adj[p[1]].push_back(p[0]);
        }   

        vector<bool> visited(n, false);

        for (int i{}; i < pairs.size(); i++)
        {
            //if visted
            if (visited[i])
            {
                continue;
            }

            vector<int> indices;
            string chars;

            //Initial
            stack<int> st;
            st.push(i);
            visited[i] = true;

            while (!st.empty())
            {
                int node = st.top();
                st.pop();

                indices.push_back(node);
                chars += s[node];

                //check neighbours
                for (int next : adj[node]) 
                {
                    if (!visited[next]) {
                        visited[next] = true;
                        st.push(next);
                    }
                }
            }

            //Sort
            sort(indices.begin(), indices.end());
            sort(chars.begin(), chars.end());
            
            //Update s at the end of each group so we are guarenteed the best at the end
            for (int k{}; k < indices.size(); k++) 
            {
                s[indices[k]] = chars[k];
            }
        } 

        return s;
    }
};