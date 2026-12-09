#include <limits>
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minprice = prices.front();
        int maxprofit= 0;
        for (auto p = prices.begin();p!=prices.end();++p){
            minprice = std::min(minprice,*p);
            maxprofit=std::max(maxprofit,*p - minprice);
        }
        return maxprofit;
        
    }
};