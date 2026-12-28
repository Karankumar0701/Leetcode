class Solution {
public:
    int searchInsert(vector<int>& arr, int target) {
       // if(target<arr[0]) return 0;
        int n = arr.size();
        //if(arr[n-1]<target) return n;
        int low=0, high=(n-1);
            while(low<=high){
                int mid=(low+high)/2;
                if(arr[mid]>target) high=(mid-1);
                else if(arr[mid]<target) low=(mid+1);
                else return mid;
            }
            return low;
    }
};