class Solution {
public:
    int lengthOfLongestSubstring(string s) {

    unordered_set<char> seen;
    int result = 0;
    int curr = 0;
    int l = 0, r = 0;
    

    while (r<s.size()){
        if (r<s.size() && !seen.count(s[r])){
            seen.insert(s[r]);
            r+=1;
            result = max(result, r-l);
        }
        else if (seen.count(s[r])){
            seen.erase(s[l]);
            l+=1;
        }
    }
    


    return result;
    }
};
