class Solution {
public:
    int maxDistance(vector<vector<int>>& arr) {
        int globalmin = arr[0][0];
        int globalmax = arr[0].back();
        int ans = 0;
        for(int i = 1; i < arr.size(); ++i){
            int localmin = arr[i][0];
            int localmax = arr[i].back();
            ans = max(ans, max(localmax - globalmin, globalmax - localmin));
            globalmin = min(globalmin, localmin);
            globalmax = max(globalmax, localmax);
        }
        return ans;
    }
};