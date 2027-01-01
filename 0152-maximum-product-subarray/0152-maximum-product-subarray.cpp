class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        int pre=1, ans=INT_MIN;
        int l=0,r=0;
        while(r<n){
          pre*=nums[r];
          ans=max(ans,pre);

          if(pre==0){
            pre=1;
          }
          r++;
        }
        r=n-1;
        int suff=1;
        while(r>=0){
            suff*=nums[r];
            ans=max(ans,suff);

            if(suff==0){
                suff=1;
            }
            r--;
        }
        return ans;
    }
};