class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>>grupe;              //cuvant->toate cuv ce au aceeasi cheie(anagrame intre ele)

        for(const string &s:strs)
        {
            string cheie=s;
            sort(cheie.begin(), cheie.end());
            grupe[cheie].push_back(s); //cauta cheia din fiecare cuvant, daca exista cuv este bagat in vect coresp cheii; altfel se creeaza un vect gol al cheii(de aia val in grupe e vector)
        }
        vector<vector<string>>rezultat;

        for(auto & [cheie,lista]:grupe)
        rezultat.push_back(lista);

        return rezultat;

    }
};
