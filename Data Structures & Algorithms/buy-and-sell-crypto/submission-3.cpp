class Solution {
public:
    int maxProfit(vector<int>& prices) {
    int result = 0;
    int minPrice = prices[0];

    for (auto& num: prices){
        int curr = num - minPrice;
        minPrice = min(minPrice, num);
        result = max(result, curr);
    }

    return result;
        
    }
};
