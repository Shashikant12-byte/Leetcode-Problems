class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end(),[](int a,int b){
            return abs(a)<abs(b);
        });
        int s=n-3;
        int neg=0;
        for(int i=s;i<n;i++){
            if(nums[i]<0){
                neg++;
            }
        }
        if(neg==3 && nums[s]<0){
            return 1LL*100000*nums[s+1]*nums[s+2];
        }
        else if(neg==2 && nums[s]<0){
            return -1LL*100000*nums[s+1]*nums[s+2];
        }
        else if(neg==2 && nums[s]>0){
             return 1LL*100000*nums[s+1]*nums[s+2];
        }
        else if(neg==1 && nums[s]<0){
             return 1LL*100000*nums[s+1]*nums[s+2];
        }
        else if(neg==1 && nums[s]>=0){
              return -1LL*100000*nums[s+1]*nums[s+2];
        }
        else{
             return 1LL*100000*nums[s+1]*nums[s+2];
        }
    }
};