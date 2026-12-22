//sort 0s,1s,2s
#include<iostream>
#include<algorithm>
using namespace std;
void Sort(int arr[], int n){
    sort(arr, arr + n);
}
void print(int arr[], int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
void print2(int arr[], int n){
    for(int i=n;i>=0;i--){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int arr[5]= {1,0,1,2,0};
    Sort(arr,5);
    print(arr,5);
    print2(arr,5);
}