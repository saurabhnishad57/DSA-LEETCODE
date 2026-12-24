class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
        vector<pair<int,char>> dist;
        for(char ch : letters){
            if(ch>target){
                int x=ch-target;
                dist.push_back({x,ch});
            }
        }
        if(dist.empty()) return letters[0];
        auto min=*min_element(dist.begin(),dist.end());
        
        return min.second;
    }
};