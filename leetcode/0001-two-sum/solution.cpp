class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        vector<pair<int,int>> numswithindex;

        for(int i=0; i<nums.size(); i++)
        {
            numswithindex.push_back({nums[i],i});
        }
        
        sort(numswithindex.begin(),numswithindex.end());
        
        int left=0,right=nums.size()-1;

        while(left<right)
        {
            int sum=numswithindex[left].first+numswithindex[right].first;

            if(sum<target) left++;
            else if(sum>target) right--;
            else return{numswithindex[left].second,numswithindex[right].second};
        }

        return {};
       
    }
};
