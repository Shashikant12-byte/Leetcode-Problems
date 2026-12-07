class Solution {
public:
    int findTheLongestSubstring(string s) {
        int n=s.length();
        unordered_map<string,int>mp;
        vector<int>state(5,0);
        string currState="00000";
        mp[currState]=-1;
        int result=0;
        for(int i=0;i<n;i++){
            if(s[i]=='a'){
                state[0]=(state[0]+1)%2;
            }
            else if(s[i]=='e'){
                state[1]=(state[1]+1)%2;
            }
             else if(s[i]=='i'){
                state[2]=(state[2]+1)%2;
            }
             else if(s[i]=='o'){
                state[3]=(state[3]+1)%2;
            }
             else if(s[i]=='u'){
                state[4]=(state[4]+1)%2;
            }

            currState="";
            for(int j=0;j<5;j++){
                currState+=to_string(state[j]);
            }
            if(mp.count(currState)){
                result=max(result,i-mp[currState]);
            }
            else{
                mp[currState]=i;
            }
        }
        return result;
    }
};