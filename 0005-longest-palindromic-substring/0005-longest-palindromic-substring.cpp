class Solution {
public:
    string longestPalindrome(string s) {
        if (s.length()<=1) 
        return s;
        int start=0,maxlen=0;
        for(int i=0;i<s.length();i++){
            expand(s,i,i,start,maxlen);
            expand(s,i,i+1,start,maxlen);
        }
        return s.substr(start,maxlen);
    }
    private:
    void expand(string& s,int left,int right,int& start,int& maxlen)
    {
          while (left >= 0 && right < s.length() && s[left] ==s[right]) {
            int currentlen = right - left + 1;
            if (currentlen > maxlen) {
                start = left;
                maxlen = currentlen;
            }
            left--;
            right++;
        }
    }
};