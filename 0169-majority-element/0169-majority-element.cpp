#include <unordered_map>

using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        

        unordered_map<int,int> count;
        int n = nums.size();

        for(int i=0; i<n; i++){
            if(count.find(nums[i]) == count.end()){
                count[nums[i]] = 1;
            }else{
                count[nums[i]]++;
            }

                        
            if(count[nums[i]] >= n/2+1){
                return nums[i];
            }
        }

        return 0;
    }
};