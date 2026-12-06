#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;

template <typename T>
using ordered_set = tree<
    T,
    null_type,
    less<T>,
    rb_tree_tag,
    tree_order_statistics_node_update
>;

class Solution {
public:
    vector<int> busiestServers(int k, vector<int>& arrival, vector<int>& load) {
        ordered_set<int> os;
        for(int i = 0 ; i < k ; i++){
            os.insert(i);
        }
        int n = arrival.size();
        vector<int>cnt(k,0);
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        
        for(int i = 0 ; i < n ; i++){
            int idx = i%k;
            int start = arrival[i];
            int end = start + load[i];

            while(!pq.empty()){
                int end_top = pq.top().first;
                int end_idx = pq.top().second;
                if(end_top>start){
                    break;
                }

                pq.pop();
                
                os.insert(end_idx);
            }

            
            if(os.size()==0){
                continue;
            }

            auto it = os.lower_bound(idx);
            if (it == os.end()) {
                it = os.begin();
            }


            int next = *it;
            os.erase(it);

            cnt[next]++;
            pq.push({end,next});

        }

        int maxi = 0;
        for(auto &it : cnt){
            maxi = max(it,maxi);
        }

        vector<int>ans;
        for(int i = 0 ; i < k ; i++){
            if(cnt[i]==maxi){
                ans.push_back(i);
            }
        }

        return ans;
    }
};