class Solution {
public:
    int minWastedSpace(vector<int>& packages, vector<vector<int>>& boxes) {
        const long long MOD = 1e9 + 7;
        int n = packages.size();
        int m = boxes.size();

        sort(packages.begin(), packages.end());

        long long pkgSum = 0;
        for (int p : packages) {
            pkgSum += p;
        }

        long long minTotalBoxSpace = LLONG_MAX;

        for(int i = 0 ; i < m ; i++){
            sort(boxes[i].begin(), boxes[i].end());
            if (boxes[i].back() < packages.back()) {
                continue;
            }

            long long totalBoxSpace = 0;
            int prevIdx = 0;

            for (int boxSize : boxes[i]) {
                auto it = upper_bound(packages.begin() + prevIdx, packages.end(), boxSize);
                int nextIdx = it - packages.begin();

                long long count = nextIdx - prevIdx;
                totalBoxSpace += count * boxSize;
                prevIdx = nextIdx;

                if (prevIdx == n) {
                    break;
                }
            }

            minTotalBoxSpace = min(minTotalBoxSpace, totalBoxSpace);

        }

        if (minTotalBoxSpace == LLONG_MAX) {
            return -1;
        }

        return (minTotalBoxSpace - pkgSum) % MOD;


        
    }
};