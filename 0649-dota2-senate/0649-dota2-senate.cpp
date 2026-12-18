class Solution {
public:
    string predictPartyVictory(string senate) 
    {
        std::queue<int> queueD;
        std::queue<int> queueR;
        int n = senate.size();

        for (int i{}; i < senate.size(); i++)
        {
            if (senate[i] == 'R')
            {
                queueR.push(i);
            }
            else
            {
                queueD.push(i);
            }
        }

        while (!queueR.empty() && !queueD.empty())
        {
            int r = queueR.front();
            int d = queueD.front();

            queueR.pop();
            queueD.pop();

            if (r < d)
            {
                queueR.push(r + n);
            }
            else
            {
                queueD.push(d + n);
            }
        }

        return queueR.empty() ? "Dire" : "Radiant";
    }

private:

};