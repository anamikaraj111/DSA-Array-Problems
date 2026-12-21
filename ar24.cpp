//two sum
#include<iostream>
#include<utility>
using namespace std;
pair<int, int> twoSum(int arr[], int n, int target){
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]+ arr[j] == target){
                return {arr[i], arr[j]};
            }
        }
    }
    return {-1,-1};

}
int main(){
    int arr[10]= {1,2,3,4,5,6,7,8,9,10};
    int target;
    cin>>target;
    pair<int, int> result = twoSum(arr,10,target);
    cout << result.first << " " << result.second;
}