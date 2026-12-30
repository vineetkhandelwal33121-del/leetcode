class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int currsum = 0;
        vector<int> ans;
        for(int i=0;i<nums.size();i++){
            for(int j=i+1;j<nums.size();j++){
                currsum = nums[i]+nums[j];
                if(currsum==target){
                    ans.push_back(i);
                    ans.push_back(j);
                    return ans;
                }
            }
            
        }
        return ans;
    }
};