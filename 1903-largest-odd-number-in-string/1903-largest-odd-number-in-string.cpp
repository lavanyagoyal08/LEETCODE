class Solution {
public:
    string largestOddNumber(string num) {
        int n=num.size();
        int idx=-1;
        int i=n-1;
        while(i>=0){
            int digit=num[i]-0;
            if(digit%2!=0){
                idx=i;
                break;
            }
            i--;
        }
        if(idx==-1){
            return "";
        }
        i=0;
        while(i<=idx && num[i]=='0'){
            i++; 
        }
        return num.substr(i,idx-i+1);  
    }
};