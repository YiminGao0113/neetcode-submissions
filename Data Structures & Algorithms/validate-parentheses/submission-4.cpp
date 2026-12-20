class Solution {
public:
    bool isValid(string s) {

    vector<char> stack;
    unordered_map<char, char> mapping = {
        {')','('},
        {']','['},
        {'}','{'}
    };

    for (auto& c: s){
        if (mapping.count(c)){
            if (!stack.empty() && stack.back() == mapping[c]){
                stack.pop_back();
            }
            else{
                return false;
            }
        }
        else {
            stack.push_back(c);
        }
    }
    return stack.empty();
    
    }
};
