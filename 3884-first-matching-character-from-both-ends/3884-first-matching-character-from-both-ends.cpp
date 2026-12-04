class Solution {
public:
    int firstMatchingIndex(string s) 
    {
        int n = s.size();

        for (int i{}; i < n; i++)
        {
            int last = n - i - 1;

            if (s[i] == s[last])
            {
                return i;
            }
        }    

        return -1;
    }
};