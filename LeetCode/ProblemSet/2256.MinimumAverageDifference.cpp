class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefix(n);

        prefix[0] = nums[0];
        for(int i = 1; i < n; i++){
            prefix[i] = prefix[i - 1] + nums[i];
        }

        long long mini = LLONG_MAX;
        int ans = 0;
        for(int i = 0; i < n; i++){
            long long leftAvg = prefix[i] / (i + 1);

            long long rightAvg = 0;

            if(i != n - 1){
                rightAvg = (prefix[n - 1] - prefix[i]) / (n - i - 1);
            }

            long long diff = abs(leftAvg - rightAvg);

            if(diff < mini){
                mini = diff;
                ans = i;
            }
           
        }

        return ans;
    }
};