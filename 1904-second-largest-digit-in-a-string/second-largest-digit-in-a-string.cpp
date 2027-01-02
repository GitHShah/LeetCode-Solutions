class Solution {
public:
    int secondHighest(string s) {
        int maxi1 = -1;
        int maxi2 = -1;
        for(int i = 0 ; i < s.length() ; i++){
            if(s[i]>='0' && s[i]<='9'){
                int val = s[i]-'0';
                if(val>maxi1){
                    maxi2 = maxi1;
                    maxi1 = val;
                }else if(val>maxi2 && val!=maxi1){
                    maxi2 = val;
                }
            }
        }
        return maxi2;
    }
};