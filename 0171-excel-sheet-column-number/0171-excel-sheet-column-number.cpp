class Solution {
public:
    int titleToNumber(string columnTitle) {
        int sum=0;
        for(int i=0;i<columnTitle.size();i++){
            int num= columnTitle[i]-'A'+1;
             sum=sum*26 + num;
        }
        return sum;
    }
};