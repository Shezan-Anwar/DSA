// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int st = 0,ans = -1;
        int end = n;
        while(st<=end){
            int mid = st + (end - st) / 2;
            if(isBadVersion(mid)){
                end=mid-1;
                ans = mid;

            }
            else if(!isBadVersion(mid)){
                st = mid+1;
            }
        }
        return ans;
    }
};