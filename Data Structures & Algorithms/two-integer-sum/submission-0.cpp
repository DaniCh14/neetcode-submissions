class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>vazute; //val->poz
        for(int i=0;i<nums.size();i++)
        {
            auto complement=target-nums[i];

            if(vazute.count(complement))
            return {vazute[complement], i};

            vazute[nums[i]]=i;
        }
        return {};
    }
};
