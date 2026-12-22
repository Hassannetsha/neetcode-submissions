class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
    sort(nums.begin(),nums.end());
    int i = 0;
    vector<vector<int>>res;
    while (i<nums.size()-2)
    {
        if (i > 0 && nums[i] == nums[i-1]) { i++; continue; }
        int l = i+1,r = nums.size()-1,target = -(nums[i]);
        while (l<r)
        {
            if(nums[l]+nums[r]<target){
                l++;
            }
            else if(nums[l]+nums[r]==target){
                res.push_back({nums[i], nums[l], nums[r]});
                l++;
                r--;
                while (l < r && nums[l] == nums[l-1]) l++;
                while (l < r && nums[r] == nums[r+1]) r--;
            }
            else{
                r--;
            }
        }
        i++;
    }
    return res;
}
};
