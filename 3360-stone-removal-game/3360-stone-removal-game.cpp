class Solution {
public:
    bool canAliceWin(int n) {
        if(n<10){
            return false;
        }
        int k=10;
        int p=0;
        while(n>=k){
            n-=k;
            k--;
            p++;
        }
        return p%2==1;
    }
};