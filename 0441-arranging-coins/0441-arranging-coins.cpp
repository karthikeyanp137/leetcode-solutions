class Solution {
public:
    int arrangeCoins(int n) {
        int c=n;
        for(int i=1;i<=n;i++){
            c=c-i;
            if(c < 0)return i-1;
        }
        return n;
        
    }
};