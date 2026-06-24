class Solution {
  public:
    int search(vector<int>& arr, int key) {
        int n=arr.size();
        int start=0;
        int end=n-1;
        while(start<=end){
            int mid=start+(end-start)/2;
            if(arr[mid]<arr[mid-1] && arr[mid]<arr[mid+1]){
                int pivot=arr[mid];
            }
            else if(arr[mid]>arr[mid-1]){
                start=mid+1;
                
            }
            else{
                end=mid-1;
            }
            if(pivot==key){
                return pivot;
            }
            else if(pivot<key){
                start=pivot;
                
                
                
                
            }
            
        }
        return ;

    }
};