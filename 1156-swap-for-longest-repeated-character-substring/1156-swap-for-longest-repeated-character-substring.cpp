class Solution {
public:
    int maxRepOpt1(string text) {
        unordered_map<char,int>mp;
        int n=text.length();
        int r=0;
        while(r<n){
           mp[text[r]]++;
           r++;
        }
        int l = 0;
        int ans = 0;

for(auto it : mp){
    char ch = it.first;
    int left = 0;
    int cnt = 0;

    for(int right = 0; right < n; right++){
        if(text[right] == ch) cnt++;

        while(right - left + 1 - cnt > 1){
            if(text[left] == ch) cnt--;
            left++;
        }

        ans = max(ans, min(it.second, right - left + 1));
    }
}
return ans;

    }
};