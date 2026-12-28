class Solution {
public:
    string convert(string s, int numRows) {
        if(numRows==1 || numRows>s.size() ) return s;
        vector<string>ans(numRows);
        int d=1;
        int r=0;

        for(char x : s){
            ans[r]+=x;

            if(r==0) d=1;
            else if(r==numRows-1) d=-1;

            r+=d; 
        }
        string res;
        for(string x: ans){
           res+=x;
        }
        return res;
    }
};