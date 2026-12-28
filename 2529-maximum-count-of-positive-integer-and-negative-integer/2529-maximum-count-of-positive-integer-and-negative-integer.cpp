class Solution {
public:
    int maximumCount(vector<int>& arr) {
        int n=arr.size();
        int count=0,count1=0;
        for(int i=0; i<n; i++){
            if(arr[i]>0 && arr[i]!=0) count++;
            else if(arr[i]<0 && arr[i]!=0)count1++;
        }
        int Max = max(count , count1);
        return Max;
    }
};