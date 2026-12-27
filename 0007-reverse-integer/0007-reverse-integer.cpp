class Solution {
public:
    int reverse(int x) {
        int revNum=0;
        int n=x;
        while(n!=0){
            int ld= n%10;
            if (revNum > INT_MAX / 10 || revNum < INT_MIN / 10)
             return 0;
            
            revNum=(revNum*10)+ld;

            n=n/10;
        }
        return revNum;
    }
};