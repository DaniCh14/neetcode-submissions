class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int>frecv1;
                unordered_map<char,int>frecv2;

        
if(s.size()!=t.size())
return false;

        for(int x: s)
        frecv1[x]++;

        for(int y:t)
        {
       if(--frecv1[y]<0)
       return false;
        }
for(auto &[litera,ori]:frecv1)
if(ori!=0)
return false;

return true;
    }
};
