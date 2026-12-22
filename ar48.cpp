//first and last occurence
#include<iostream>
using namespace std;
int firstOccurence(int arr[], int n , int target){
    int s=0;
    int e= n-1;
    int ans=-1;
    while(s<=e){
        int mid= s+ (e-s)/2;

        if(arr[mid]==target){
            ans=mid;
            e=mid-1;
        }
        else if(target>arr[mid]){
            s=mid+1;
        }
        else{
            e=mid-1;
        }
    }
    return ans;
}
int lastOccurence(int arr[], int n , int target){
    int s=0;
    int e= n-1;
    int ans=-1;
    while(s<=e){
        int mid= s+ (e-s)/2;
        if(arr[mid]==target){
            ans=mid;
            s=mid+1;
        }
        else if(target>arr[mid]){
            s=mid+1;
        }
        else{
            e=mid-1;
        }
    }
    return ans;
}
int main(){
    int arr[10]= {1,1,2,3,5,4,1,8,9,1};
    cout<<"FirstOccurence is at index: "<<firstOccurence(arr,10,1)<<" "<<endl;
    cout<<"LstOccurence is at index"<<lastOccurence(arr,10,1)<<" "<<endl;
    
}