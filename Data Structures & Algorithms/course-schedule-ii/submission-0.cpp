class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> result;
        vector<int> state(numCourses, 0);
        unordered_map<int, vector<int>> graph;

        for(auto& nodes: prerequisites){
            graph[nodes[0]].push_back(nodes[1]);
        }

        for(int i=0; i<numCourses; i++){
            if(!dfs(i, result, state, graph, prerequisites)) return {};
        }

        return result;
    }

    bool dfs(int node, vector<int>& result, vector<int>& state, unordered_map<int, vector<int>>& graph, vector<vector<int>>& prerequisites){
        if(state[node]==1) return false;
        if(state[node]==2) return true;

        state[node] = 1;
        for(int neighbour: graph[node]){
            if(!dfs(neighbour, result, state, graph, prerequisites)) return false;
        }
        state[node] = 2;
        result.push_back(node);
        return true;
    }
};
