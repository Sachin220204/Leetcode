class Solution {
public:
    vector<int> smallestRange(vector<vector<int>>& nums) {
        priority_queue<vector<int>, vector<vector<int>>,
                       greater<vector<int>>> pq;

        int maxi = INT_MIN;

        for (int i = 0; i < nums.size(); i++) {
            pq.push({nums[i][0], i, 0});
            maxi = max(maxi, nums[i][0]);
        }

        int start = pq.top()[0];
        int end = maxi;

        while (true) {
            vector<int> curr = pq.top();
            pq.pop();

            int mini = curr[0];
            int row = curr[1];
            int col = curr[2];

            if (maxi - mini < end - start) {
                start = mini;
                end = maxi;
            }

            if (col + 1 == nums[row].size()) {
                break;
            }

            int nextVal = nums[row][col + 1];

            pq.push({nextVal, row, col + 1});

            maxi = max(maxi, nextVal);
        }

        return {start, end};
    }
};