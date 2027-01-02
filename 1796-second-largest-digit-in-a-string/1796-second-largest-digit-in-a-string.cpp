class Solution {
public:
    int secondHighest(string s) {
        int n=s.length();
        int maxi=INT_MIN, smaxi=INT_MIN;
        for(int i=0;i<n;i++){
            if(s[i]>='0' && s[i]<='9'){
                int num=s[i]-'0';
                if(num>maxi){
                    maxi=num;
                }
            }
        }
        for(int i=0;i<n;i++){
            if(s[i]>='0' && s[i]<='9'){
                int num=s[i]-'0';
                if(num>smaxi && num!=maxi){
                    smaxi=num;
                }
            }
        }
        return (smaxi==INT_MIN)?-1:smaxi;

    }
};