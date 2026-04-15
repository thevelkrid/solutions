class Solution {
public:
    int reverse(int x) {
        long long b=0;
        while (x!=0)
        {
            int a=x%10;
            b= b*10+a;
            x=x/10;

        }
        if (b>INT_MAX || b<INT_MIN)
        {
            return 0;
        }
        else
        {
            return b;
        }
        
    }
};
