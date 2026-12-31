class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int x = edges[0][0];
        int y = edges[0][1];
        int z = edges[1][0];
        int w = edges[1][1];

        if(x == z) return x;
        else if(x == w) return x;
        else return y;
    }
};