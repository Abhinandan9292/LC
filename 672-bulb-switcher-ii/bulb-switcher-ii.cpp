class Solution {
public:
    int flipLights(int n, int presses) {
        if(n==1 && presses!=0){
            return 2;
        }

        if(n==2 && presses==1){
            return 3;
        }
        if(n==2 && presses>=2){
            return 4;
        }
        if(presses>=3){
            return 8;
        }
        if(presses==2){
            return 7;
        }
        if(presses==1){
            return 4;
        }

        return 1;
    }
};