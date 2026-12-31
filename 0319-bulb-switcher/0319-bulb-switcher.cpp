class Solution {
public:
    int bulbSwitch(int n) 
    {
        
        int count = 0;

        //Each i gives one perfect square, i * i.
        //Research perfect squares. i did a simulation and it tle'd
        for (int i = 1; i * i <= n; i++)
        {
            count++;
        }

        return count;
    }
private:

};