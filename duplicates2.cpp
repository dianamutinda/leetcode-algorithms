//removing duplicates from an array using constant space O(1);
#include <iostream>
using namespace std;
int main(){
    int nums [] = {1,1,2,2,3,3,4,5,5};
    int n = sizeof(nums)/sizeof(nums[0]);
    int j = 0;
    for(int i = 0; i < n-1; i++)
    {
        if(nums[i] != nums[i+1]){
            nums[j]=nums[i];
            j++;
        }
    }
    nums[j]=nums[n-1];
    j++;

    cout << "The unique elemenys af the array are:"<<endl;
    for(int i = 0; i<j; i++){
        cout << nums[i]<< " "<<endl;
    }
    return 0;
}