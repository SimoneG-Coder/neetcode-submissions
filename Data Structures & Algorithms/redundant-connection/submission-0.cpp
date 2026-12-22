class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<int> ans;
        vector<int> par(n+1);
        vector<int> rank(n+1, 0);

        for(int i=1; i<n+1; i++){
            par[i] = i;
        }

        for(auto& edge: edges){
            if(find(edge[0], par, rank) == find(edge[1], par, rank)) ans = edge;
            else unionFind(edge[0], edge[1], par, rank);
        }
        return ans;
    }

    void unionFind(int a, int b, vector<int>& par, vector<int>& rank){
        int parA = find(a, par, rank);
        int parB = find(b, par, rank);

        if(rank[parA] == rank[parB]){
            rank[parA]++;
            par[parB] = parA;
        }

        else if(rank[parA] > rank[parB]) par[parB] = parA;
        else par[parA] = parB;
    }

    int find(int a, vector<int>& par, vector<int>& rank){
        if(par[a] == a) return a;
        return find(par[a], par, rank);
    }
};
