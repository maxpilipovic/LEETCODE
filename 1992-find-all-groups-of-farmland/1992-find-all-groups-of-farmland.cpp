class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) 
    {
        int rows = land.size();
        int cols = land[0].size();
        
        //res array
        vector<vector<int>> res;

        //Define hashy
        std::set<pair<int, int>> visited;
        vector<vector<int>> directions = 
        {
            {-1, 0},  //up
            { 1, 0},  //down
            { 0, -1}, //left
            { 0, 1}   //right
        };

        for (int row{}; row < rows; row++)
        {
            for (int col{}; col < cols; col++)
            {
                if (!visited.count({row, col}) && land[row][col] == 1)
                {
                    vector<int> coords = bfs(row, col, rows, cols, visited, directions, land);
                    res.push_back(coords);
                }
            }
        }

        return res;
    }

    vector<int> bfs(int row, int col, int& rows, int& cols, std::set<pair<int, int>>& visited, vector<vector<int>>& directions, vector<vector<int>>& land)
    {
        std::queue<std::pair<int, int>> queue;
        queue.push({row, col});
        visited.insert({row, col});

        vector<std::pair<int, int>> local;

        //Starting cell is always a 1.
        local.push_back({row, col});
        
        while (!queue.empty())
        {
            auto x = queue.front();
            queue.pop();

            int a = x.first;
            int b = x.second;

            for (auto& dir : directions)
            {
                int newRow = dir[0] + a;
                int newCol = dir[1] + b;

                //Bounds
                if (newRow >= 0 && newRow < rows && newCol >= 0 && newCol < cols && !visited.count({newRow, newCol}) && land[newRow][newCol] == 1)
                {
                    visited.insert({newRow, newCol});
                    queue.push({newRow, newCol});
                    
                    //Add to local
                    local.push_back({newRow, newCol});
                }
            }
            
        }

        //Find r1, c1, r2, c2
        vector<int> returnLocal = findCoords(local);

        return returnLocal;
    }

    vector<int> findCoords(const vector<std::pair<int, int>>& local)
    {
        int r1 = INT_MAX, c1 = INT_MAX;
        int r2 = INT_MIN, c2 = INT_MIN;

        for (const auto& [r, c] : local)
        {
            r1 = min(r1, r);
            c1 = min(c1, c);
            r2 = max(r2, r);
            c2 = max(c2, c);
        }

        return {r1, c1, r2, c2};
    }



private:

};