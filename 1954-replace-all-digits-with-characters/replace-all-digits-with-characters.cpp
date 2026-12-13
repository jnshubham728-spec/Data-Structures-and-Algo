class Solution {
public:
 char shift(char c, char x) {
        return c + (x - '0');
    }

    string replaceDigits(string s) {
      string ans ="";
      for(int i=0;i<s.size();i++) {
        if(i%2==0) {
            ans = ans+s[i];
        }
        else {
           ans = ans+shift(s[i-1], s[i]);
        }
        
      }  
      return ans;
    }
};