class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) 
    {
        int n = rooms.size();
        
        unordered_map<int, vector<int>> adjList = createAdjList(rooms, n);
        printAdjList(adjList);
        unordered_set<int> visited;

        dfs(0, visited, adjList, n);
        
        //dfs thru
        return visited.size() == rooms.size();
    }

    void dfs(int i, unordered_set<int>& visited, unordered_map<int, vector<int>>& adjList, int& n)
    {

        //Base Case
        if (visited.count(i))
        {
            return;
        }

        //mark as visited
        visited.insert(i);

        //For every neighbor
        for (const auto& neighbor : adjList[i])
        {
            dfs(neighbor, visited, adjList, n);
        }

    }

    unordered_map<int, vector<int>> createAdjList(vector<vector<int>>& edges, int& n)
    {
        unordered_map<int, vector<int>> adjList;

        for (int i{}; i < edges.size(); i++)
        {
            int x = i;
            for (int j{}; j < edges[i].size(); j++)
            {
                int y = edges[i][j];

                adjList[x].push_back(y);
            }

        }

        return adjList;
    }

    void printAdjList(const unordered_map<int, vector<int>>& adjList)
    {
        for (const auto& [node, neighbours] : adjList)
        {
            cout << node << " -> ";

            for (int neighbour : neighbours)
            {
                cout << neighbour << " ";
            }

            cout << "\n";
        }
    }

private:

};