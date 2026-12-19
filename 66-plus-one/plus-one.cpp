class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n=digits.size();
        int carry;
        if(digits[n-1]!=9){
            digits[n-1]+=1;
        }else{
            carry=1;
            for(int i=n-1;i>=0;i--){
                if(carry==0) break;
                carry=(digits[i]+1)/10;
                digits[i]=(digits[i]+1)%10;
            }
            if(carry==1){
                digits.insert(digits.begin(), 1);
            }
        }
        return digits;
        
        
        // digits[n-1]+=1;
        // if(digits[n-1]>9){
        //     digits.resize(n+1);
        //     int x=digits[n-1];
        //     digits[n-1]=x/10;
        //     digits[n]=x%10;
        // }
        // return digits;
    }
};