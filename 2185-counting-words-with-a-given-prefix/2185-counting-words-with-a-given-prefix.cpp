class Solution {
public:
    int prefixCount(vector<string>& words, string pref) {
        int n=pref.size(),c=0,flag=0;
        for(auto it: words){
            for(int i=0;i<n;i++){
                if(n<= it.size() && pref[i]==it[i])flag=1;
                else{
                   flag=0;
                   break;
                } 
            }
            if(flag==1)c++;
        }
        return c;
        
    }
};