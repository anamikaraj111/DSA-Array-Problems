//binary search
#include<iostream>
using namespace std;
int BinarySearch(int arr[], int n , int target){
    int s=0;
    int e= n-1;

    while(s<=e){
            int mid= s+ (e-s)/2;
        if(arr[mid]==target){
            return mid;
        }
        else if(arr[mid]<target){
            s=mid+1;

        }
        else{
            e=mid-1;
        }
    }
    return -1;
}

int main(){
    int arr[10]= {1,2,3,4,5,6,7,8,9,10};
    cout<<BinarySearch(arr,10,6)<<endl;

}