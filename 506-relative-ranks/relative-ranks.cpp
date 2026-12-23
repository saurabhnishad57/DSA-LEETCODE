class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        int n = score.size();

        vector<pair<int,int>> mp;
        vector<string> ans(n);

        // Store score and original index
        for(int i = 0; i < n; i++) {
            mp.push_back({score[i], i});
        }

        // Sort in descending order of score
        sort(mp.begin(), mp.end(), greater<pair<int,int>>());

        // Assign ranks
        for(int i = 0; i < n; i++) {
            int idx = mp[i].second;

            if(i == 0)
                ans[idx] = "Gold Medal";
            else if(i == 1)
                ans[idx] = "Silver Medal";
            else if(i == 2)
                ans[idx] = "Bronze Medal";
            else
                ans[idx] = to_string(i + 1);
        }

        return ans;
    }
};