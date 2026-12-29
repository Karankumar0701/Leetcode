class Solution {
public:
    int mySqrt(int x) {
        if(x==0) return 0;
       int low=1, high=x;
        while(low<=high){
            int m=(low + (high-low)/2);
            if(m>x/m) high = (m-1);
            else if(m<x/m) low=m+1;
            else return m;
        }
        return high;
    }
};