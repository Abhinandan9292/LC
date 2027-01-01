// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int s=0;
        int e=n;
        int mid=n/2;
        while(s<=e){
             mid=e+(s-e)/2;
            if(isBadVersion(mid)){
                e=mid-1;
            }
            else{
                s=mid+1;
            }
        }
        return s;
    }
};