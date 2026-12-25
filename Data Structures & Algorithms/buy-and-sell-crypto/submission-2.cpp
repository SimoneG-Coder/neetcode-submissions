class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0;
        int min = INT_MAX;

        for(int price: prices){
            if(price < min) min = price;
            else{
                if(price - min > profit) profit = price - min;
            }
        }
        return profit;
    }
};
