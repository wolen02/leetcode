class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        
        int S = flowerbed.size();

        int can_place = n;

        for(int i=0; i< S; i++){

            if(can_place == 0){
                break;
            }

            if(flowerbed[i] == 0){
                if(S == 1){
                    if(flowerbed[i] == 0){
                        flowerbed[i] = 1;
                        can_place--;
                    }
                }else{
                    if(i == 0){
                        if(flowerbed[i+1] == 0){
                            flowerbed[i] = 1;
                            can_place--;
                        }
                    }else if(i == S-1){
                        if(flowerbed[i-1] == 0){
                            flowerbed[i] = 1;
                            can_place--;
                        }
                    }else{
                        if(flowerbed[i-1] == 0 && flowerbed[i+1] == 0){
                            flowerbed[i] = 1;
                            can_place--;
                        }
                    }
                }
                
            }
            

            
        }

        if(can_place == 0){
            return true;
        }else{
            return false;
        }
    }
};