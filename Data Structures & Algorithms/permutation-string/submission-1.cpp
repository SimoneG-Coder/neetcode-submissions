class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector<int> count(26, 0);
        vector<int> winCount(26, 0);

        if(s1.length() > s2.length()) return false;

        for(int i=0; i<s1.length(); i++){
            count[s1[i] - 'a']++;
            winCount[s2[i] - 'a']++;
        }
        if(count == winCount) return true;

        for(int i=s1.length(); i<s2.length(); i++){
            winCount[s2[i] - 'a']++;
            winCount[s2[i - s1.length()] - 'a']--;
            if(count == winCount) return true;
        }
        return false;
    }
};
