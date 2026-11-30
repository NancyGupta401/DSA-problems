// Stock , Buy and Sell problems
#include <iostream>
using namespace std;
int main(){
    int prices[]= {7,1,5,3,6,4 };
    int bestBuy = prices[0];
    int maxprofit = 0;
    int n = sizeof(prices)/sizeof(prices[0]);
    for(int i=1; i<n;i++){
        if(prices[i]> bestBuy){
            maxprofit = max(maxprofit, prices[i]-bestBuy);
        }
        bestBuy = min(bestBuy, prices[i]);
    }
    cout << "the maximum profit is: "<< maxprofit;
    return 0;
}