class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char,int>mp;
        int n=s.length();
        for(int i=0;i<n;i++){
           mp[s[i]]++;
        }
        int ans=0;
        bool odd=false;
        for(auto &m:mp){
            ans+=(m.second/2)*2;
            if(m.second%2==1){
                odd=true;
            }
        }
        if(odd) ans++;
        return ans;
    }
};