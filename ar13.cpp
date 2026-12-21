//second largest element in an array
#include<iostream>
#include<climits>
using namespace std;
int secondLargest(int arr[], int n){
    int max1= INT_MIN;
    int max2=INT_MIN;

    for(int i=0;i<n;i++){
        if(arr[i]>max1){
            max1= arr[i];
        }
    }
    for(int i=0;i<n;i++){
        if(arr[i]<max1 && arr[i]>max2){
            max2= arr[i];
        }
       
    }
     return max2;
    

}
int main(){
    int arr[5]={1,2,3,4,5};
    cout<<secondLargest(arr,5)<<" ";
}