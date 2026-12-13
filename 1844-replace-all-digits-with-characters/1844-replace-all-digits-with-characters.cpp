class Solution {
public:
    char shift(char c,int x){
        for(int i=1;i<=x;i++){
            c++;
        }
        return c;
    }
    string replaceDigits(string s) {
        int n=s.size();
        for(int i=0;i<n;i++){
            if(i%2!=0){
                s[i]=shift(s[i-1],(s[i]-'0'));
            }
        }
        return s;
    }
};