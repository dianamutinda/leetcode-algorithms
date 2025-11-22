//removing duplicates in an array using extra space O(N);
#include <iostream>
using namespace std;
int main(){
    int nums[] = {0,0,1,1,2,3,3,6};
    int n = sizeof(nums)/sizeof(nums[0]);
    int temp[n];
    int j = 0;

    for(int i = 0; i < n-1; i++)
    {
        if(nums[i] != nums[i+1]){
            temp[j] = nums[i];
            j++;
        }
    }
    temp[j]=nums[n-1];
    j++;
    cout << "The unique elements are: "<<endl;
    for(int i=0; i<j; i++){
        cout << temp[i] << " ";
    }
    return 0;

}