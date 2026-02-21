class Solution {
  public:
    int lowerBound(vector<int>& arr, int target) {
        // code here
        int n = arr.size();
        
        int low = 0;
        int high = n-1;
        int ans = n ; // It will store potential value of the index.
        
        while(low<=high)
        {
            int mid = low + (high-low)/2;
            
            if(arr[mid] == target)
            {
                ans = mid; // This could be potential ans.
                high = mid - 1; // We will go the left side.
            }
            else if(arr[mid]> target)
            {
                ans = mid;
                high = mid - 1;
            }
            else // arr[mid]< target
            {
                low = mid + 1; // Move to the right
            }
        }
        return ans ; 
       
    }
};