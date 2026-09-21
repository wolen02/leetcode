#include<stack>

class Solution {
public:
    bool isValid(string s) {

        stack<char> stack;
        
        for(int i=0; i<s.size(); i++){
            if(stack.empty()){
                stack.push(s[i]);
            }else{
                if(stack.top()-s[i] == -1 || stack.top()-s[i] == -2){
                    stack.pop();
                }else{
                    stack.push(s[i]);
                }
            }
        }

        if(stack.empty()){
            return true;
        }else{
            return false;
        }

    }
};