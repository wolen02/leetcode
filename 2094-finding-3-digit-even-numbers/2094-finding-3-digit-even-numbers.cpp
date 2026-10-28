#include<set>

class Solution {
public:
    set<int> s;
    vector<int> findEvenNumbers(vector<int>& digits, int depth=0, int number=0) {
        
        if(depth == 3){
            if(number%2 == 0){
                s.insert(number);
            }
            return {};
        }

        for(int i=0; i<digits.size(); i++){

            if(depth == 0 && digits[i]==0) continue;
            if(digits[i] == -1) continue;

            int selected = digits[i];
            digits[i] = -1;

            findEvenNumbers(digits, depth+1, number*10+selected);

            digits[i] = selected;
        }
    
        if(depth == 0){
            return vector<int>(s.begin(), s.end());
        }

        return {};
    }
};