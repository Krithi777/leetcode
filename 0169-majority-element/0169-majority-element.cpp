class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int>m;
        for(int i=0;i<nums.size();i++)
            m[nums[i]]++;
        int val=nums.size()/2;
        int max=INT_MIN;
        int res=0;
        for(auto i:m)
        {
          if(i.second>=val && max<i.second)
          {
              res=i.first;
              max=i.second;
          }
        }
        return res;
    }
};