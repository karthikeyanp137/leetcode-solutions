class Solution {
public:
    int numUniqueEmails(vector<string>& emails) {
        unordered_set<string>st;
        for(auto x: emails){
            string s;
            for(int i=0;i<x.size();i++){
                if(x[i]=='.')continue;
                if(x[i]=='+'){
                    while(x[i]!='@'){
                        i++;
                    }
                    s+=x[i];
                    s+=x.substr(i+1);
                    break;
                }
                if(x[i]=='@'){
                    s+=x.substr(i);
                    break;
                }
                s+=x[i];

            }

            st.insert(s);
        }
        return st.size();
    }
};