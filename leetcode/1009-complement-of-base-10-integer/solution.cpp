class Solution {
public:
    int bitwiseComplement(int n) {
        if (n==0) return 1;
        int i=0, ans=0;
        while(n!=0)
        {
            if (n&1)
            {
                
               //ans = (0*pow(10,i))+ ans; 
            }
            else
            {
                ans=(1*pow(2,i))+ans;
            }

            i++;
            n=n>>1;
        }
        return ans;
        
    }
};
