class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        long long totalsum = 0;
        for(auto x:nums) totalsum+=x;

        long long sum = 0;
        int n = nums.size();
        int idx = 0;
        int ans = INT_MAX;
        for(int i=0;i<nums.size();i++)
        {
            sum+=nums[i];
            int leftavg = sum/(i+1);

            int rightcount = n-i-1;
            int rightavg = rightcount>0 ? (totalsum-sum)/rightcount : 0;
            long long diff = abs(leftavg-rightavg);
            if(diff < ans)
            {
                ans = diff;
                idx = i;
            }

        }
        return idx;
        
    }
};