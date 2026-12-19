class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int x=1;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size();i++){
            if(nums[i]>0 && nums[i]==x){
                x++;
            }
        }
        return x;
    }
};