class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
         int s[101] = {};
        for (int x : bulbs) s[x] ^= 1;
        vector<int> r;
        for (int i = 1; i <= 100; i++)if (s[i]) r.push_back(i);
        return r;
    }
};