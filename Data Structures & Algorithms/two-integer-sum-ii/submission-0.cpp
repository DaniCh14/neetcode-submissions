class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int ls=0;
        int ld=numbers.size()-1;

        while(ls<ld)
        {
            int s=numbers[ls]+numbers[ld];

            if(s>target)
            ld--;
            else
            if(s<target)
            ls++;
            else
            return {ls+1, ld+1};
            
        }
        
    }
};
