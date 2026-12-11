class Solution {
public:
    bool canMakeSubsequence(string s, string t) 
    {
        //Greedy
        int n = t.size();
        int m = s.size();

        //Prefix
        int spIndex = 0;
        vector<int> pre(m + 1, INT_MAX);
        pre[0] = 0; 

        //Prefix
        for (int i{}; i < n; i++)
        {
            if (spIndex < m && t[i] == s[spIndex])
            {
                spIndex += 1;
                pre[spIndex] = i + 1;
            }
        }

        //Suffix
        vector<int> suf(m + 1, -1);
        suf[m] = n;
        int ssIndex = s.size() - 1;

        for (int i = n - 1; i >= 0; i--)
        {
            //Need bounds check
            if (ssIndex >= 0 && t[i] == s[ssIndex])
            {
                suf[ssIndex] = i;
                ssIndex -= 1;
            }
        }

        for (int i{}; i < m; i++)
        {
            if (pre[i] < suf[i + 1])
            {
                return true;
            }
        }

        return false;
    }

private:

};