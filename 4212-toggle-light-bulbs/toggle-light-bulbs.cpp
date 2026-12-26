class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector <int> ans;
        map<int, int> mp;
        int n = bulbs.size();
        for (int i=0;i<n;i++){
            mp[bulbs[i]]++;
        }
        for (auto it : mp){
            if (it.second%2 == 1){
                ans.push_back(it.first);
            }
        }
        return ans;
    }
};