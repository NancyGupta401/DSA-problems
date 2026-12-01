//Water tank Question; form the biggest water tank
#include <iostream>
using namespace std;

int main(){
    //Brute force approach
    int height[] = {1,8,6,2,5,4,8,3,7};
    int n = sizeof(height)/sizeof(height[0]);
    int maxArea = 0;
    for(int i = 0; i<n; i++){
        for(int j=i+1;j<n;j++){
            int area = min(height[i],height[j])*(j-i);
            maxArea = max(maxArea, area);
        }
    }
    cout << "The maximum area of water that can be stored is: " << maxArea << endl;
    return 0;

    //2 Pointer approach
    int lp = 0;
    int rp = n-1;
    int maxwater = 0;
    while(lp<rp){
        int w = rp - lp;
        int ht = min(height[lp], height[rp]);
        int currwater = w*ht;
        int maxwater = max(currwater,maxwater);
        height[lp] < height[rp] ? lp++ : rp--;

    }
    cout << "The maximum area of water that can be stored is: " << maxwater << endl;

}
 

