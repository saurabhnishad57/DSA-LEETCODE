// optimised approach(2 Pointer) =O(n)
class Solution {
public:
    int maxArea(vector<int>& height) {
     int lp=0,rp=height.size()-1,maxWater=0;
     while(lp<rp){
        int width=rp-lp;
        int heights=min(height[lp],height[rp]);
        int currentWater=width*heights;
        maxWater=max(maxWater,currentWater);
        (height[lp]<height[rp])?lp++:rp--;
     }
    return maxWater;
    }
};






// Using brute force appproach O(n^2)
// class Solution {
// public:
//     int maxArea(vector<int>& height) {
//         int maxWater=0;
//         for(int i=0;i<height.size();i++){
//             for(int j=i+1;j<height.size();j++){
//                 int width=j-i;
//                 int heights=min(height[i],height[j]);
//                 int area=width*heights;
//                 maxWater=max(maxWater,area);
//             }
//         }
//         return maxWater;
//     }
// };