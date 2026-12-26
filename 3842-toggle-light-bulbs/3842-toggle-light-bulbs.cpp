class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int ,int>countmp;
        for(int bulb: bulbs){
            countmp[bulb]++;

        }
        vector<int>result;
        for(auto &pair: countmp){
            if(pair.second %2 !=0){
                result.push_back(pair.first);

            }
        }
        sort(result.begin(),result.end());
        return result;
        
    }
};