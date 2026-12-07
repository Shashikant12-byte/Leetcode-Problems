class Solution {
public:
    vector<int> answerQueries(vector<int>& nums, vector<int>& queries) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        vector<int>presum(n);
        vector<int>ans;
        int currsum=0;
        for(int i=0;i<n;i++){
           presum[i]=currsum+nums[i];
           currsum=presum[i];
        }
        for(int i=0;i<queries.size();i++){
          int j=0;
        while(j<n && presum[j]<=queries[i]){
            j++;
        }
        ans.push_back(j);
    }
    return ans;
    }
};