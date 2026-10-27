class Solution {
public:
    bool isPowerOfFour(int n) {

     if(n<=0|| n==2 || n==3) return false;
     if(n==1||n==4) return true;
     
     if(n%4 == 0){
        return isPowerOfFour(n/4);
     }else{
        return false;
     }

    }
};