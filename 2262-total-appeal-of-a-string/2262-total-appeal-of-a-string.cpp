class Solution {
public:
    long long appealSum(string s) {
        vector<int> last(26, -1);
        long long curr = 0, result = 0;
        for(int i = 0; i < s.size(); i++){
            int count = s[i] - 'a';
            curr += i - last[count];
            result += curr;
            last[count] = i;
        }
        return result;
    }
};