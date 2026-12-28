class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);
        for(int i = 0; i < n; ++i){
            if(lights[i] > 0){
                int A = max(0, i - lights[i]);
                int B = min(n - 1, i + lights[i]);
                diff[A]++;
                diff[B + 1]--;
            }
        }
        vector<bool> covered(n, false);
        int curr = 0;
        for (int i = 0; i < n; ++i){
            curr += diff[i];
            covered[i] = curr > 0;
        }
        int result = 0;
        int i = 0;
        while(i < n){
            if(covered[i]){
                ++i; continue;
            }
            int area = min(n - 1, i + 1);
            ++result;
            int right = min (n - 1, area + 1);
            i = right + 1;
        }
        return result;
    }
};