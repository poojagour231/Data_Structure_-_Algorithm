class Solution {
public:
    bool isPalindrome(int x) {
        int revNum=0;
        int dup=x;

        if (x < 0)
            return false;

        while(x!=0){
            int ld=x%10;

            if (revNum > INT_MAX / 10 || revNum == INT_MAX / 10 )
              return false;
            
            revNum =(revNum*10)+ld;
            x=x/10;
        }
        

        if(dup==revNum){
            return true;

        }
        else{
            return false;
        }

    }
};