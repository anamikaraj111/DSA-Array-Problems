//union an dintersection of two arrays
#include<iostream>
using namespace std;
void Union(int arr1[], int n , int arr2[], int m){
    int i=0;
    int j=0;
    while(i<n &&j<m){
        if(arr1[i]<arr2[j]){
            cout<<arr1[i]<<" ";
            i++;
        }
        else if(arr2[j]< arr1[i]){
            cout<<arr2[j];
            j++;
        }
        else{
            cout<<arr1[i]<<" " ;
            i++;
            j++;
        }
    }
    while(i<n){
        cout<<arr1[i]<<" ";
        i++;
    }
    while(j<m){
        cout<<arr2[j]<<" ";
        j++;
    }
}
void intersection(int arr1[], int n , int arr2[], int m){
    int i=0;int j=0;
    while(i<n && j<m){
        if(arr1[i]<arr2[j]){
            i++;
        }
        else if(arr2[j]<arr1[i]){
            j++;
        }
        else{
            cout<<arr1[i]<<" ";
            i++;
            j++;
        }
    }
}
void print( int arr[] , int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" "<<endl;
    }
}
int main(){
    int arr1[5]= {1,2,3,4,5};
    int arr2[5]= {3,4,5,6,7};
    Union(arr1,5,arr2,5);
    print(arr1,5);
    
}