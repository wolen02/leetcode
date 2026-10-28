#include<set>

class Solution {
public:
    set<int> s;
    int totalNumbers(vector<int>& digits, int depth=0, int number=0) {

            if(depth == 3){
                if(number%2==0) s.insert(number);

                return s.size();
            }

            for(int i=0; i<digits.size(); i++){

                if(depth == 0 && digits[i]==0) continue;
                if(digits[i] == -1) continue;
                
                int selected = digits[i];
                digits[i] = -1;

                totalNumbers(digits, depth+1, number*10+selected);

                digits[i] = selected;

            }

            return s.size();
        }

};