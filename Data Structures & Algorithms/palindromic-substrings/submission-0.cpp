class Solution {
public:
    int countSubstrings(string s) {
        int n = s.length();
        int count = 0;

        for(int i=0; i<n; i++){
            count += expand(i, i, s);
        }

         for(int i=0; i<n-1; i++){
            count += expand(i, i+1, s);
        }
        return count;
    }

    int expand(int left, int right, string s){
        int res = 0;
        while(left>=0 && right<s.length() && s[left] == s[right]){
            res++;
            left--;
            right++;
        }
        return res;
    }
};
