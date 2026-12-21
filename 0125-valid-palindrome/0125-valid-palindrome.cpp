class Solution {
public:
    bool isPalindrome(string s) {
        string temp="";
        for(char ch: s){
           if(ch>='A' && ch<='Z'){
                ch+=32;
                temp+=ch;
           }else if(ch>='a' && ch<='z'){
                temp+=ch;
           }else if(ch>='0' && ch<='9'){
                temp+=ch;
           } else{
            continue;
           } 
        }

        int start=0;
        int end = temp.length()-1;
        while(start<end){
            if(temp[start]!=temp[end]) return false;
            start++;
            end--;
        }
        return true;

    }
};