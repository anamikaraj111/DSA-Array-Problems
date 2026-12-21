//remove duplicates
#include<iostream>
using namespace std;
void print(int arr[], int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
void removeDuplicates(int arr[], int n){
    int newArray[n];
    newArray[0]= arr[0];
    int i=0;
    for(int j=1;j<n;j++){
        if(newArray[i]!= arr[j]){
            newArray[i+1] = arr[j];
            i++;
        }
       
    }
     print(newArray, i+1);
}
int main(){
    int arr[10]= {1,1,1,1,1,2,3,4,4,5};
    removeDuplicates(arr,10);

}