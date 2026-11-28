class Solution {
public:
    bool isValid(string s) {
        stack <char> stiva;

        if(s.size()<2)
        return false;

        for(char c:s)
        if(c=='(' || c=='[' || c=='{')
        stiva.push(c);
else
{
    if(stiva.size()==0)
    return false;

char inchis=stiva.top();    

if(c==')' && inchis!='(' || c==']' && inchis!='[' || c=='}' && inchis!='{')
    return false;

    stiva.pop();

    }
    if(stiva.size()!=0)
    return false;
    return true;
}
    
};
