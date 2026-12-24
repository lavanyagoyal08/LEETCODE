class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.empty()){
            return "";
        }
        const string &first =strs[0];
        for(int i=0;i<first.size();i++){
            for(int row=1;row<strs.size();row++){
                if(i>=strs[row].size() || strs[row][i] != first[i]){
                    return first.substr(0,i);
                }
            }
        }
        return first; 
    }
};