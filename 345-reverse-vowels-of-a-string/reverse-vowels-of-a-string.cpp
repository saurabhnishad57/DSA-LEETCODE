class Solution {
public:
    string reverseVowels(string s) {
        string vowels = "aeiouAEIOU";
        int i=0,j=s.length()-1;
        while(i<j){
            while(i<j &&vowels.find(s[i])==string::npos){
                i++;
            }
            while(i<j && vowels.find(s[j])==string::npos){
                j--;
            }
            swap(s[i],s[j]);
            i++,j--;
        }
        return s;
    }
};




// class Solution {
// public:
//     string reverseVowels(string s) {
//         vector<int> ans;
//         string vowels = "aeiouAEIOU";
//         for(int i=0;i<s.length();i++){
//             if(s[i]=='a' ||s[i]=='e' || s[i]=='i' || s[i]=='o'|| s[i]=='u'|| s[i]=='A' ||s[i]=='E' || s[i]=='I' || s[i]=='O'|| s[i]=='U' ){
//                 ans.push_back(s[i]);
//             }
//         }
//         for(int i=0;i<s.length();i++){
//             if(s[i]=='a' ||s[i]=='e' || s[i]=='i' || s[i]=='o'|| s[i]=='u'|| s[i]=='A' ||s[i]=='E' || s[i]=='I' || s[i]=='O'|| s[i]=='U' ){
//                 s[i]=ans.back();
//                 ans.pop_back();
//             }
//         }
//         return s;
//     }
// };