class Solution {
public:
    int minimumBuckets(string hamsters) 
    {
        std::string s = hamsters;
        int n = s.size();
        vector<std::array<int, 2>> memo;

        //n + 1 rows with {-1, -1}
        memo.assign(n + 1, {-1, -1});

        //Start dfs
        int ans = dfs(0, 0, s, n, memo);

        //Return 
        return ans == 1e9 ? -1 : ans;

    }

    int dfs(int i, int prevBucket, std::string& s, int n, vector<std::array<int, 2>>& memo)
    {
        //Base Case
        if (i >= n)
        {
            return 0;
        }

        int res = 1e9;

        //Check in memo
        if (memo[i][prevBucket] != -1)
        {
            return memo[i][prevBucket];
        }

        if (s[i] == '.' || prevBucket) 
        {
            return memo[i][prevBucket] = dfs(i + 1, 0, s, n, memo);
        }

        //Use right
        if (i + 1 < n && s[i + 1] == '.')
        {
            //Right side is 1
            res = min(res, 1 + dfs(i + 2, 1, s, n, memo));
        }
        //Use left
        if (i > 0 && s[i - 1] == '.')
        {
            //Left side is 0
            res = min(res, 1 + dfs(i + 1, 0, s, n, memo));
        }

        return res;
    }
};