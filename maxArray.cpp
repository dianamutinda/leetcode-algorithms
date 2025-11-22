#include <iostream>
using namespace std;
int main(){
    int nums[] = {2,5,6,2};
    int n = sizeof(nums)/sizeof(nums[0]);
    int max = nums[0];
    if(n==0){
        cout << "array is empty";
        return 0;
    }
    for(int i=1; i<n; i++){
        if(nums[i]>max){
            max = nums[i];
        }
    }
    cout << "The maximum number is "<< max;
    return 0;
}