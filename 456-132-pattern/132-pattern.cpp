class Solution {
public:
    bool find132pattern(vector<int>& nums) {
        int n=nums.size();
        int second=INT_MIN; //middle store ke liye
        stack<int> s;
        for(int i=n-1;i>=0;i--){
            if(nums[i]<second) return true;
            while(!s.empty() && nums[i]>s.top()){
                second=s.top();
                s.pop();
            }
            s.push(nums[i]);
        }
        return false;
    }
};