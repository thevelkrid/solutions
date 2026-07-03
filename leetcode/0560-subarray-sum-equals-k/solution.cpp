class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> prefixsum;

        int count=0;
        int sum=0;
        prefixsum[0]=1;

        for(int i=0; i<nums.size(); i++)
        {
            sum+=nums[i];

            int rem=sum-k;

            if(prefixsum.find(rem)!=prefixsum.end())
            {
                count += prefixsum[rem];
            }

            prefixsum[sum]++;
        }
        return count;
    }
};
