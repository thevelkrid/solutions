class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int,int>> numswithIndex;
        for(int i=0; i<nums.size(); i++)
        {
            numswithIndex.push_back({nums[i],i});
        }
        sort(numswithIndex.begin(),numswithIndex.end());
        int left=0, right=nums.size()-1;
        while(left < right)
        {
            int sum=numswithIndex[left].first + numswithIndex[right].first;
            if(sum==target)
            {
                return {numswithIndex[left].second,numswithIndex[right].second};
            }
            else if(sum<target) left++;
            else right--;

        }
        return {};
    }
};
