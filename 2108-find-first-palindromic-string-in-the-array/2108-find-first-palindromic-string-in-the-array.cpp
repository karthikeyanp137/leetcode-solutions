class Solution {
public:
    bool palindrome(string s){
        string s1 =s;
        reverse(s1.begin(),s1.end());
        if(s1==s) return true;
        return false;

    }
    string firstPalindrome(vector<string>& words) {
      string ans;
      int n = words.size();
      for(int i=0;i<n;i++){
         if(palindrome(words[i])){
            ans=words[i];
            return ans;
         }
      }
      return ans;
        
    }
};