//equlibrium index ->sum of elements of left side will be equal to sum of elements of right side
#include<iostream>
using namespace std;
int equilibriumindex(int arr[], int n ){
    int total=0;
    for(int i=0;i<n;i++){
        total= arr[i]+ total;
    }
    int leftSum=0;
    for(int i=0;i<n;i++){
     int   rightSum=  total - leftSum - arr[i];
     if(leftSum==rightSum){
        return i;
     }
     leftSum= leftSum + arr[i];
    }
}
int main(){
    int arr[6]= {3,1,-4,1,2,1};
    cout<<equilibriumindex(arr,6)<<" ";
}
