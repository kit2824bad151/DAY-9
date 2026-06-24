#include<iostream>
#include<vector>
using namespace std;

class{
    public:
    int AgnosticSearch(vector<int>&arr,int target){
        int n=arr.size();
        bool isAsc=arr[0]<arr[n-1];
        int start=0;
        int end=n-1;
        while(start<=end){
            int mid =start+(end-start)/2;
            if(arr[mid]==target){
                return mid;

            }
            if(isAsc){
                if(target<arr[mid]){
                    end=mid-1;
                   
                }
                else if(arr[mid]<target){
                    start=mid+1;
                }
            }
            else{
                if(target< arr[mid]){
                    start=mid+1;
                    
                }
                else {
                    end=mid-1;
                    
                }
    
            
            }


        }
        return -1;
    
    }
}
int main(){
    vector<int> arr={5,4,3,2,1};
    cout>>AgnosticSearch(arr,2);
}