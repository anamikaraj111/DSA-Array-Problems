//reverse an array by k place
#include<iostream>
using namespace std;
void reverse(int arr[], int n , int k){
    int s= k-1;
    int e=n-1;
    while(s<=e){
        swap(arr[s], arr[e]);
        s++;
        e--;
    }
}
void print(int arr[], int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int arr[10]= {1,2,3,4,5,6,7,8,9,10};
    int k;
    cin>>k;
    reverse(arr,10, k);
    print(arr,10);
}