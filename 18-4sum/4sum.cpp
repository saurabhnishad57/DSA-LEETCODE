class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n=nums.size();
        vector<vector<int>> ans;
        sort(nums.begin(),nums.end());
        for(int x=0;x<n;x++){
            int newTarget=target-nums[x];
            if(x>0 && nums[x]==nums[x-1]) continue;
            for(int i=x+1;i<n;i++){
                if(i>x+1 && nums[i]==nums[i-1]) continue;
                int j=i+1,k=n-1;
                while(j<k){
                    long long int sum=(long long int)nums[i]+(long long int)nums[j]+(long long int)nums[k];
                    if(sum-newTarget>0) k--;
                    else if(sum-newTarget<0) j++;
                    else{
                        ans.push_back({nums[x],nums[i],nums[j],nums[k]});
                        j++;
                        k--;
                        while(j<k && nums[j]==nums[j-1]) j++;
                    }
                }
            }
        }
        return ans;
    }
};