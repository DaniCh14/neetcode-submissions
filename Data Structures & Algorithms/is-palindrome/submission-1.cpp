class Solution {
public:
    bool isPalindrome(string s) {
    string newStr;
    for(auto c:s)
    {
        if(c>='A' && c<='Z')
       newStr+=c+'a'-'A';
        else
        if(c>='0' && c<='9')
        newStr+=c;
        else
        if(c>='a'&&c<='z')
        newStr+=c;

    }
   auto ls=0;
  auto  ld=(int)newStr.size()-1;
    while(ls<ld)
    {
if(newStr[ls]!=newStr[ld])
return false;

ls++;
ld--;
    }
    return true;
        }
};
