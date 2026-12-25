class Solution {
public:
    int flipLights(int n, int presses) {
        set<string> states;
        for(int i = 0; i < 16; ++i){
            int ones = __builtin_popcount(i);
            if(presses < ones || (presses - ones) % 2 != 0) continue;
            string s(n, '1');
            for( int j = 0; j < n; ++j){
                int flips = 0;
                if(i & 1) flips++;
                if((i & 2) && (j % 2 == 1)) flips++;
                if((i & 4) && (j % 2 == 0)) flips++;
                if((i & 8) && (j % 3 == 0)) flips++;
                if(flips % 2) s[j] = '0';
            }
            states.insert(s);
        }
        return states.size();
    }
};