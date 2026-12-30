class Solution {
public:
    string largestOddNumber(string num) {
        int low = 0, high = num.size()-1;
        while (low <= high) {
            while (num[low] == '0') low++;
            if (low > high) return "";
            if ((num[high]-'0')%2 == 0) high--;
            else break;
        }
        return num.substr (low, high-low+1);
    }
};