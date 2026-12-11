class Solution {
public:
    int helper(int n,vector<int> &ans){
        if(n==0) return 0;
        if(n==1 || n==2) return 1;
        //Already calculated
        if(ans[n]!=-1) return ans[n];
        //calc and store
        ans[n]=helper(n-1,ans)+helper(n-2,ans)+helper(n-3,ans);
        return ans[n];
    }
    int tribonacci(int n) {
        vector<int> ans(n+1,-1);
        int x=helper(n,ans);
        return x;
    }
};