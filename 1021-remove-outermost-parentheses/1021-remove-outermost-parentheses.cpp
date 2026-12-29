class Solution {
public:
    string removeOuterParentheses(string s) {
        string res;
        int d=0;

        for(auto x : s){
            if(x=='('){
                if(d>0) res+=x;
                 d++;
            }
            else{ 
                d--;
                if(d>0 ) res+=x;
            }
               
        }
        return res;
        
    }
};