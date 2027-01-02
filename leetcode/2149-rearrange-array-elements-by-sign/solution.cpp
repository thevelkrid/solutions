class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        
        vector<int> pos;
        vector<int> nev;
        for(int i=0; i<nums.size(); i++)
        {
            if(nums[i]>0) pos.push_back(nums[i]);
            else nev.push_back(nums[i]);
        }

        int p=0,q=0;
        for(int i=0; i<nums.size(); i++)
        {
            if((i+1)%2!=0)
            {
                nums[i]=pos[p];
                p++;
            } 
            else
            {
                nums[i]=nev[q];
                q++;
            }
        }
        return nums;
    }
};
