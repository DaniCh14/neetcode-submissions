class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int,int>frecv;

        for(int x:nums)
        {
        frecv[x]++;
        if(frecv[x]>1)
        return true;
        }
return false;
    }
};