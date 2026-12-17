class Solution {
public:
    int getSum(int a, int b) {
        int sum,carry;
        while(b!=0){
            sum=a^b;
            carry=(a&b)<<1;
            b=carry;
            a=sum;
        }
        return a;
    }
};