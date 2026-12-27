class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        if(find(wordList.begin(), wordList.end(), endWord) == wordList.end()) return 0;

        unordered_map<string, vector<string>> patterns;
        int wordLen = beginWord.length();
        int n = wordList.size();

        for(string word: wordList){
            for(int i=0; i<wordLen; i++){
                string pattern = word;
                pattern[i] = '*';
                patterns[pattern].push_back(word);
            }
        }

        unordered_set<string> visited;
        queue<pair<string, int>> q;
        q.push({beginWord, 1});
        visited.insert(beginWord);

        while(!q.empty()){
            auto [curr, steps] = q.front();
            q.pop();
            if(curr == endWord) return steps;

            for(int i=0; i<wordLen; i++){
                string pattern = curr;
                pattern[i] = '*';

                for(string neighbour: patterns[pattern]){
                    if(visited.find(neighbour) == visited.end()){
                        q.push({neighbour, steps+1});
                        visited.insert(neighbour);
                    }
                }

                patterns[pattern].clear();
            }
        }
        return 0;
    }
};
