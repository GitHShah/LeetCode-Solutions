class Solution {
public:
    string resultingString(string s) {
        int n  = s.length();
        stack<char>st;
        string ans = "";

        for(int i = 0 ; i < n ; i++ ){
            char ch = s[i];

            if(st.empty()){
                st.push(ch);
                continue;
            }

            if(!st.empty()){
                int idx1 = st.top()-'a';
                int idx2 = ch-'a';

                int diff = abs(idx1-idx2);

                if(diff==1){
                    st.pop();
                    continue;
                }else if((ch=='a' && st.top()=='z') || (ch=='z' && st.top()=='a')){
                    st.pop();
                    continue;
                }

                st.push(ch);

            }
        }

        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }

        reverse(ans.begin(),ans.end());
        return ans;

    }
};