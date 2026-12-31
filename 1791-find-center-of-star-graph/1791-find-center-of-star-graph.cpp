class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        unordered_map<int, int> temp;
        for(int i = 0; i < n; i++){
            temp[edges[i][0]]++;
            temp[edges[i][1]]++;
        }
        for(auto it : temp){
            if(it.second == n){
                return it.first;
            }
        }
        return 0;
    }
};