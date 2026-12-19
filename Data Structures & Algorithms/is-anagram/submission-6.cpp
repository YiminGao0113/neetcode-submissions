class Solution {
public:
    bool isAnagram(string s, string t) {
        

        if (s.size()!=t.size()){
            return false;
        }

        unordered_map<char, int> dictA, dictB;

        for (int i = 0; i < s.size(); i++){
            dictA[s[i]]++;
            dictB[t[i]]++;
        }

        return (dictA == dictB);

    }
};
