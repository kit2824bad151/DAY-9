class Solution {
  public:
  int firstOccurence(vector<int> &arr, int target){
      int n=arr.size();
      int start=0;
      int end=n-1;
      int ans=-1;
      while(start<=end){
          int mid=start+(end-start)/2;
          if(arr[mid]==target){
              ans=mid;
              end=mid-1;
              
          }
          else if(target< arr[mid]){
              end=mid-1;

              
          }
          else{
              start=mid+1;

              
          }
      }
      return ans;
      
  }
  int lastOccurence(vector<int> &arr, int target){
      int n=arr.size();
      int start=0;
      int end=n-1;
      int ans=-1;
      while(start<=end){
          int mid=start+(end-start)/2;
          if(arr[mid]==target){
              ans=mid;
              start=mid+1;
              
          }
          else if(target< arr[mid]){
              end=mid-1;
              
              
          }
          else{
              start=mid+1;
          }
      }
      return ans;
      
      
  }
    int countFreq(vector<int>& arr, int target) {
        
        int first=firstOccurence(arr,target);
        if(first==-1) return 0;
        int last=lastOccurence(arr,target);
        int res=last-first+1;
        return res;
        
    }
};
