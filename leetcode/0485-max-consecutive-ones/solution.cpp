class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int c=0,s=0;
        for(int i=0; i<nums.size(); i++)
        {
            if(nums[i]==1)
            {
                c++;
                s=max(c,s);
            }
            else c=0;

        }
        return s;
    }
};
