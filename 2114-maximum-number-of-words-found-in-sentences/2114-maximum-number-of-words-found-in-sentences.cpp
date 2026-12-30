class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        int max_words=0;
        for(auto x: sentences){
            int words=1;
            for(char c : x){
                if(c ==' ')words++;
            }
            max_words=max(words,max_words);
        }
        return max_words;
    }
};