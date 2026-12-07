class Solution {
public:
    int equalSubstring(string s, string t, int maxCost) {
        int n=s.length();
        vector<int>diff(n);
        for(int i=0;i<n;i++){
            diff[i]=abs(s[i]-t[i]);
        }
        int ans=0;
        int sum=0;
        int r=0,l=0;
        while(r<n){
            sum+=diff[r];
            while(sum>maxCost){
                sum-=diff[l];
                l++;
            }
            ans=max(ans,r-l+1);
            r++;
        }
        return ans;
    }
};