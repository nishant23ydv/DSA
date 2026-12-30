class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        map<string, int> mp;
        vector<string> ans;

        for (int i = 0; i < n; i++) {
            mp[arr[i]]++;
        }

        for (int i = 0; i < n; i++) {
            if (mp[arr[i]] == 1) {
                ans.push_back(arr[i]);
            }
        }

        if (k > ans.size()) return "";

        return ans[k-1];
    }
};