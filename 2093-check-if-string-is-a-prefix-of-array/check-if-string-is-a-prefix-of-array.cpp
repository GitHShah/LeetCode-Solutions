class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string maxi = "";

        for(int i = 0 ; i < words.size(); i++){
            maxi+=words[i];

            if(maxi.size()>s.size()){
                return false;
            }

            for(int j = 0 ; j < maxi.size() ; j++){
                if(s[j]!=maxi[j]){
                    return false;
                }

                if(j==s.size()-1){
                    return true;
                }
            }

        }

        return false;

    }
};