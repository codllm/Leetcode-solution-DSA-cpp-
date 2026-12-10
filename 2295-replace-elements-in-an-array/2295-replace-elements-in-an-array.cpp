class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int,int>mpp;
        for(int i=0;i<nums.size();i++)
        {
            mpp[nums[i]] = i;
        }

        for(int i=0;i<operations.size();i++)
        {
            int index = mpp[operations[i][0]];
            int value = operations[i][1];
            
            nums[index] = value;
            mpp[value] = index;
        }
        return nums;
        
    }
};