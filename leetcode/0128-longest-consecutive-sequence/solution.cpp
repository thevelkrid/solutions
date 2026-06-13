class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0) return {};
        unordered_set<int> st;
        int longest=1;
        for(int i=0; i<nums.size(); i++)
        {
            st.insert(nums[i]);
        }

        for(auto it: st)
        {
            if(st.find(it-1)==st.end())
            {
                int x=it;
                int cnt=1;

                while(st.find(x+1) != st.end())
                {
                    x=x+1;
                    cnt+=1;
                }
                longest=max( longest, cnt);
            }
        }
        return longest;
    }
};
