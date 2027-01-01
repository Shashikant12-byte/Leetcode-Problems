class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int>ans;
        int n=nums.size();
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        for(auto m:mp){
            if(m.second>n/3){
                ans.push_back(m.first);
            }
        }
        return ans;
    }
};