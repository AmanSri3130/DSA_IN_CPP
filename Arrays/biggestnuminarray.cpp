#include<iostream>
using namespace std;

int bignum(int nums[], int n){
    int max=nums[0]; 
    for(int i=0;i<n;i++){
        if(max<nums[i]){
            max=nums[i];
        }

    }
    return max;


}


int main(){
    int nums[]={1,2,3,4,5,6,7,8,9};
    int n=sizeof(nums)/sizeof(nums[0]);
    cout<<bignum(nums,n);
    return 0;
}