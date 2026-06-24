#include <vector>
using namespace std;

class Solution {
private:
    int firstOccurence(vector<int> &arr, int target) {
        int n = arr.size();
        int start = 0;
        int end = n - 1;
        int ans = -1;
        
        while (start <= end) {
            int mid = start + (end - start) / 2;
            
            if (arr[mid] == target) {
                ans = mid;
                end = mid - 1; // Keep searching left
            } else if (target < arr[mid]) {
                end = mid - 1;
            } else {
                start = mid + 1;
            }
        }
        return ans;
    }

    int lastOccurence(vector<int> &arr, int target) {
        int n = arr.size();
        int start = 0;
        int end = n - 1;
        int ans = -1;
        
        while (start <= end) {
            int mid = start + (end - start) / 2;
            
            if (arr[mid] == target) {
                ans = mid;
                start = mid + 1; // Keep searching right
            } else if (target < arr[mid]) {
                end = mid - 1;
            } else {
                start = mid + 1;
            }
        }
        return ans;
    }

public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int first = firstOccurence(nums, target);
        int last = lastOccurence(nums, target);
        
        return {first, last};
    }
};
