class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int count[101] = {};
        for(int x : bulbs) count[x]++;
        vector<int> result;
        for(int i = 1; i <= 100; i++){
            if(count[i] & 1) result.push_back(i);
        }
        return result;
    }
};