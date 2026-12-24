class Solution {
public:
    int bulbSwitch(int n) {
        int counter=5;
        int numberl=4;
        int numberu=8;
        if(n==1){
            return 1;
        }
        if(n==0){
            return 0;
        }
        if(n==3){
            return 1;
        }
        if(n==2){
            return 1;
        }
        int ans=2;
        while(numberu<n){
            if(numberl>=n && numberu<=n){
                return ans;
            }
            numberl+=counter;

            counter+=2;
            numberu+=counter;
            ans++;
        }
        return ans;

    }
};