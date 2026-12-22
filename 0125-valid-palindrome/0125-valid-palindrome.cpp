class Solution {
public:
    bool isPalindrome(string s) {
        string wo="";
        for(char ch:s){
            if(isalnum(ch)){
                wo+=tolower(ch);
            }
        }
        string rev=wo;
        reverse(rev.begin(),rev.end());
        return rev == wo;
    }
};