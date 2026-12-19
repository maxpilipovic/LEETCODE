class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) 
    {
        std::string x;

        for (const auto& word : words)
        {
            x += word;

            if (x.size() >= s.size())
            {
                if (s == x)
                {
                    return true;
                }
            }
        }

        return false;
    }
private:    

};