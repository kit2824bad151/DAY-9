#include<iostream>
#include<vector>
using namespace std;
int binarySearch(vector<int> &arr, int target){
    int n=arr.size();
    int start=0;
    int end=n-1;
    while(start<=end){
        int mid=start+(end-start)/2;
        if(target==arr[mid]){
            return mid;
        }
        else if(target<arr[mid]){
            start=mid+1;
        }
        else{
            end=mid-1;
        }
    }
    return -1;
}
int main(){
    vector <int> arr={80,70,60,50,40,30,25,20,15,10,5};
    int o=binarySearch(arr,90);
    cout<<o;
}