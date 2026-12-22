class Solution {
public:
    void reverseString(vector<char>& s) {
        int n= static_cast<int>(s.size());
        vector<char>temp(n);
        for(int i=0;i<n;i++){
            temp[i]=s[n-1-i];
        }
        for(int i=0;i<n;i++){
            s[i]=temp[i];
        }
    }
};