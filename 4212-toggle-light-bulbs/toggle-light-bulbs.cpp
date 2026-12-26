class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>cnt(101,0);
        for(auto &it : bulbs)
            cnt[it]++;

        vector<int>ans;
        for(int i = 1 ; i <= 100 ; i++){
            if(cnt[i]%2==1){
                ans.push_back(i);
            }
        }
        return ans;
    }
};