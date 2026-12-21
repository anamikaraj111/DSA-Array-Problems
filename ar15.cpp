//rotate an array by k right
#include<iostream>
#include<algorithm>
using namespace std;
void rotate(int arr[], int n, int k){
    if(n == 0){
        return;
    }
    k %= n;
    reverse(arr, arr + n);
    reverse(arr, arr + k);
    reverse(arr + k, arr + n);
}
void print(int arr[], int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" "<<endl;
    }
}
int main(){
    int arr[7]={1,2,3,4,5,6,7};
    rotate(arr,7,2);
    print(arr,7);

}