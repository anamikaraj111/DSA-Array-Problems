//leaders in an array
#include<iostream>
using namespace std;
void print(int arr[], int n){
    for(int i= n-1;i>=0;i--){
        cout<<arr[i]<<" "<<endl;
    }
}

void getLeader(int arr[], int n){
    int leader[100];
    int count=0;
    int maxRight= arr[n-1];
    leader[count++] = maxRight;
    for(int i=n-2;i>=0;i--){
        if(arr[i]>maxRight){
            maxRight=arr[i];
            leader[count++]= maxRight;
        }
    }
    print(leader,count);
}

int main(){
    int arr[6] = {16, 17, 4, 3, 5, 2};
    getLeader(arr,6);
}