class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) 
    {
        int totalGas = 0, totalCost = 0, currGas = 0, tar = 0;

        for(int i: gas) totalGas+=i;
        for(int i: cost) totalCost+=i;

        if(totalGas < totalCost) return -1;

        for(int i=0; i<gas.size(); i++)
        {
            currGas+=gas[i];
            if(currGas - cost[i] < 0) 
            {
                tar = i+1;
                currGas = 0;
            }
            else currGas -= cost[i];
        }
        return tar;

    }
};
// TC:- O(n)
// SC:- O(1)