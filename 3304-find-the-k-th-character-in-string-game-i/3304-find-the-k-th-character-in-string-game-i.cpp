class Solution {
public:
    char arr[1000]{' '};
    int size = 1;
    char kthCharacter(int k) {
        
        if(arr[1] == NULL) arr[1] = 'a';
        
        if(arr[k] == NULL){
            for(int i=1; i<=size; i++){
                arr[i+size] = arr[i]+1;
            }
            size = size*2;
            return kthCharacter(k);
        }else{
            return arr[k];
        }
    }
};