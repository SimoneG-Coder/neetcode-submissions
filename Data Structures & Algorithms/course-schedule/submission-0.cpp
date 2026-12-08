class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int, vector<int>> graph;
        for(auto& pair: prerequisites){
            graph[pair[0]].push_back(pair[1]);
        }

        vector<int> states(numCourses, 0);
        for(int i=0; i<numCourses; i++){
            if(!dfs(i, graph, states)) return false;
        }
        return true;
    }

    bool dfs(int node, unordered_map<int, vector<int>>& graph, vector<int>& states){
        if(states[node]==1) return false;
        if(states[node]==2) return true;
        states[node] = 1;

        for(int neighbour: graph[node]){
            if(!dfs(neighbour, graph, states)) return false;
        }

        states[node] = 2;
        return true;
    }
};
