class Solution {
public:
    bool isPowerOfTwo(int n) {
        for (int x=0; x<=30; x++)
        {
            long long p=pow(2,x);
            if (p==n) return true;
        }
        return false;
        
    }
};
