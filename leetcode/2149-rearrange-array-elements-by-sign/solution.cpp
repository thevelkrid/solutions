class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> temp;
        vector<int> tempn;

        for(int i=0; i<nums.size(); i++)
        {
            if(nums[i]<0) tempn.push_back(nums[i]);
            else temp.push_back(nums[i]);
        }

        for(int i=0; i<nums.size()/2; i++)
	    {
	        nums[i*2]=temp[i];
	        
	        nums[2*i+1]=tempn[i];
	    }
	
        
        return nums;
    }
};
