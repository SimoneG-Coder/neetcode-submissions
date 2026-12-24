class Solution {
public:
    string longestPalindrome(string s) {
        int maxLength = 0;
        int leftIdx = 0;
        int n = s.length();

        for(int i=0; i<n; i++){
            expand(i, i, s, leftIdx, maxLength);
        }

        for(int i=0; i<n-1; i++){
            expand(i, i+1, s, leftIdx, maxLength);
        }

        return s.substr(leftIdx, maxLength);
    }

    void expand(int left, int right, string& s, int& leftIdx, int& maxLength){
        while(left>=0 && right<s.length() && s[left]==s[right]){
            int length = right - left + 1;
            if(length>maxLength){
                maxLength = length;
                leftIdx = left;
            }
            left--;
            right++;
        }
    }
};
