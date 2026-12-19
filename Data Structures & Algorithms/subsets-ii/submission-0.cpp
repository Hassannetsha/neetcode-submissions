class Solution {
public:
    set<vector<int>>st;
void f(int idx,vector<int>& nums,vector<int>& temp){
    st.insert(temp);
    for (int i = idx; i < nums.size(); i++)
    {
        temp.push_back(nums[i]);
        f(i+1,nums,temp);
        temp.pop_back();
    }
}
vector<vector<int>> subsetsWithDup(vector<int>& nums) {
    sort(nums.begin(), nums.end());
    vector<int> temp;
    f(0,nums,temp);
    vector<vector<int>>res(st.begin(),st.end());
    return res;
}
};