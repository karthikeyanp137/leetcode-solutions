class Solution {
public:
    int compress(vector<char>& chars) {
        int i=0,cnt=0,j=0;
        while(i<chars.size()){
            char current=chars[i];
            while(i<chars.size() && chars[i]==current){
                cnt++;
                i++;
            }
            chars[j++]=current;
            if(cnt>1){
                for(char x: to_string(cnt)){
                    chars[j++]=x;
                }
            }
            cnt=0;
        }
        return j;
        
    }
};