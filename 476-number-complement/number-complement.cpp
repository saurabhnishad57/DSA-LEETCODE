class Solution {
public:
    int findComplement(int num) {
        string binary="";
        while(num>0){
            binary=to_string(num%2)+binary;
            num=num/2;
        }
        //flip binary digits
        for(int i=0;i<binary.length();i++){
            if(binary[i]=='1'){
                binary[i]='0';
            }else{
                binary[i]='1';
            }
        }
        int ans=0;
        for(int i=0;i<binary.length();i++){
            ans=ans*2+(binary[i]-'0');
        }
        return ans;
    }
};



// class Solution {
// public:
//     int findComplement(int num) {
//         int binary=0;
//         while(num>0){
//             binary=binary*10+num%2;
//             num=num/2;
//         }
//         int complement=0;
//         while(binary>0){
//             if(binary%10==1){
//                 complement+=0;
//             }else{
//                 complement+=1;
//             }
//             binary=binary/10;
//         }
//         return binary;
//     }
// };