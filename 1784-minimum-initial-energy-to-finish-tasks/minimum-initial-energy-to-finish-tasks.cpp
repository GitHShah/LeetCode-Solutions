class Solution {
public:
    int minimumEffort(vector<vector<int>>& tasks) {
        int n = tasks.size();
        vector<vector<int>>tasks_new;

        int req = 0;
        for (int i = 0; i < n; i++) {
            req += tasks[i][0];
            int diff = tasks[i][1]-tasks[i][0];
            tasks_new.push_back({-diff,tasks[i][0],tasks[i][1]});
        }

        sort(tasks_new.begin(),tasks_new.end());

        int temp = req;
        for (int i = 0; i < n; i++) {
            int actual = tasks_new[i][1];
            int mini = tasks_new[i][2];

            if (temp >= mini) {
                temp -= actual;
            } else {
                req += (mini - temp);
                temp = mini;
                temp -= actual;
            }
        }

        return req;
    }
};