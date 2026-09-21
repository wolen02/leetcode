#include <algorithm>

class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int result = 0;

        sort(g.begin(), g.end());
        sort(s.begin(), s.end());

        int index = 0;

        for(int i=0; i<g.size(); i++){
            while(index < s.size()){
                if(g[i] <= s[index]){
                    result++;
                    index++;
                    break;
                }else{
                    index++;
                }
            }
        }

        return result;

    }
};