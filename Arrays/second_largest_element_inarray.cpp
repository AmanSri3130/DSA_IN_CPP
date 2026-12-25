#include<iostream>
using namespace std;

int main (){
    int arr[10]= {1,2,3,4,5,6,7,8,9,1};  
    int largest = arr[0];
    int second_largest = arr[0];
    
    for(int i =0;i<10;i++){
        if(arr[i]>largest){
            second_largest = largest;
            largest = arr[i];
        }
        else if (arr[i]>second_largest && arr[i]!=largest){
            second_largest =  arr[i];
        }
    }
    cout << "Second largest element is: " << second_largest << endl;
    return second_largest;
}