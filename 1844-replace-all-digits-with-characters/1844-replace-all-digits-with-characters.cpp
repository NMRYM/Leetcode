class Solution {
public:
    string replaceDigits(string s) {
        string res ="";

        int n = s.length();
        for(int i = 0 ; i < n ; i++){
            if(i%2==0){
                res+=s[i];
            }else{
                res+= (s[i]-'0')+s[i-1];
            }
        }

        return res;
    }
};