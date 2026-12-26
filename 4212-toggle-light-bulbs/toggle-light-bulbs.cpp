class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
       int n = bulbs.size();
       unordered_map<int, int>mp;
       for(int i = 0; i < n; i++){
        mp[bulbs[i]]++;
       }

       vector<int>ans;
       for(int i = 1; i <= 100; i++){
        if(mp.find(i) != mp.end() && mp[i] % 2 == 1){
            ans.push_back(i);
        }
       }
        return ans;
    }
};
/*
odd times => ON
even times => OFF
*/