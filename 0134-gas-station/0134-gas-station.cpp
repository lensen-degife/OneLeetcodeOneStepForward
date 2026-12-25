class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int index = 0;
        int tank = 0;
        int totalGas = 0;
        int totalCost = 0;
        for (int i = 0; i < gas.size(); i++) {

            totalGas += gas[i];
            totalCost += cost[i];
        }
        if (totalCost > totalGas)
            return -1;

        for (int i = 0; i < gas.size(); i++) {
            tank += gas[i] - cost[i];
            if (tank < 0) {
                tank = 0;
                index = i + 1;
            }
        }
        return index;
    }
};