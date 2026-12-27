class Solution {
public:
//Sliding Window approach (fixed size window)
    bool checkInclusion(string s1, string s2) {
        vector<int> count(26, 0);
        vector<int> winCount(26, 0);
        
        if(s1.length() > s2.length()) return false;

        // check for the first parts of the string that also initialises the character array
        for(int i=0; i<s1.length(); i++){
            count[s1[i] - 'a']++;
            winCount[s2[i] - 'a']++;
        }
        if(count == winCount) return true;

        // now start from the character starting after length of s1 and using fixed size window check for permutations
        for(int i=s1.length(); i<s2.length(); i++){
            winCount[s2[i] - 'a']++;
            //remove the aphabets no longer used in the window by subtracting the length of s1 from index
            winCount[s2[i - s1.length()] - 'a']--;
            if(count == winCount) return true;
        }
        return false;
    }
};
