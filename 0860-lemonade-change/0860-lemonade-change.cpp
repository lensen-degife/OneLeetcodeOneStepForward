class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int collect5 = 0;
        int collect10 = 0;
        for (int bill : bills) {
            if (bill == 5) {
                collect5++;
            } else if (bill == 10) {
                if (collect5 == 0)
                    return false;
                collect5--;
                collect10++;

            } else {
                if (collect5 > 0 && collect10 > 0) {
                    collect10--;
                    collect5--;
                } else if (collect5 >= 3) {
                    collect5 -= 3;
                } else {
                    return false;
                }
            }
        }
        return true;
    }
};