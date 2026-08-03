class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min = prices[0];
        int max = prices[0];
        int diff = max-min;
        for(int i=0; i<prices.size(); i++){
            if(prices[i]<min ){
                min = prices[i];
                max = min;
            }
            if(prices[i]>max & (prices[i]-min)>diff){
                max = prices[i];
                diff=max-min;
            }
        }
        return diff;
    }
};
