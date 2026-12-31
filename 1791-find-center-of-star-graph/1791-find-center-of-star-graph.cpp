class Solution {
public:
    int findCenter(vector<vector<int>>& edges) 
    {
        //no. of nodes
        int n = edges.size() + 1;

        unordered_map<int, vector<int>> adjList = createAdjList(edges, n);

        for (const auto& [key, value] : adjList)
        {
            if (static_cast<int>(value.size()) == n - 1)
            {
                return key;
            }
        }

        return -1;
    }

    unordered_map<int, vector<int>> createAdjList(vector<vector<int>>& edges, int& n)
    {
        unordered_map<int, vector<int>> adjList;

        for (const auto& edge : edges)
        {
            int x = edge[0];
            int y = edge[1];

            adjList[x].push_back(y);
            adjList[y].push_back(x);

        }

        return adjList;
    }

private:

};