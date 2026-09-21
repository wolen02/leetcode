#include<string>

class Solution {
public:
    bool greed(string s){



        int start = 0;
        int end = s.size()-1;

        while(start<end){
            if(s[start] == s[end]){
                start++;
                end--;
            }else{
                return false;
            }
        }

        return true;
    }

    bool validPalindrome(string s) {
        
        //문자 하나를 빼고 최적이면 전체 문제의 답

        /** 
        문자열 맨 뒤와 맨 앞이 같다면 넘어가고, 같지 않으면 다음 거 확인.
        **/        
        int start = 0;
        int end = s.size()-1;

        while(start<end){
            if(s[start] == s[end]){
                start++;
                end--;
            }else{
                if(greed(s.substr(start, (end-start))) || greed(s.substr(start+1, (end-start)))){
                    return true;
                }else{
                    return false;
                }
            }
        }
        
        return true;

    }
};