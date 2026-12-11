class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.empty()) return "";
        string refWord = strs[0];
        for(int i = 0; i < strs.size(); i++){
            string curWord = strs[i];
            int j = 0;
            while(j < curWord.size() && j < refWord.size() && curWord[j] == refWord[j]) {
                j++;
            }
            refWord = refWord.substr(0,j);
        }
        return refWord;
    }
};