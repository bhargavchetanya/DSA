// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        long long left=1;
        long long right=n;
        while(left<right){
            long long mid=(left+right)/2;
            bool flag=isBadVersion(mid);
            if(!flag){
                left=mid+1;
            }
            else right=mid;
        }
        return left;
    }
};