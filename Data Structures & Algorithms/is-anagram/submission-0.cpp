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
        frecv2[y]++;
if(frecv1==frecv2) //returneaza true ambele contin exact aceleasi perehi cheie->valoare
return true;
return false;
    }
};
