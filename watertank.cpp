//Water tank Question; form the biggest water tank
#include <iostream>
using namespace std;
int main(){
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
}