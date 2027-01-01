// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int ans;
        for(int i=n;i>=1;i--){
            if(!isBadVersion(i)){
                ans=i;
                break;
            }
        }
        return ans+1;
    }
};